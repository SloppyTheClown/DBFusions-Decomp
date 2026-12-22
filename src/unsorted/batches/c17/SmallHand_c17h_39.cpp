// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
struct F53 {
    void f();
};
typedef void (F53::*M53)();
struct O541 {
    char p[0x7ac];
    M53 m;
};

// --- 0x5415D8: call the stored member function
extern "C" void FUN_005415d8(O541* o) {
    (((F53*)o)->*(o->m))();
}
struct Obj;
extern "C" void FUN_0054df94(void* o);
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
struct V2i {
    int x, y;
};

// --- 0x54DF84: set the +0x8C pair, then update through 0x54DF94
extern "C" void FUN_0054df84(Obj* o, V2i* v) {
    AT(V2i, o, 0x8c) = *v;
    FUN_0054df94(o);
}
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;
struct W54e010 {
    int a;
    int b;
};
struct Out54e010 {
    u64 x;
    u64 pad;
    W54e010 y;
    u64 pad2;
};
struct Cell54e010 {
    int w0;
    u8 p4[0x44];
    u64 x48;
    W54e010 y50;
    u8 b58;
    u8 p59[3];
};
struct Ch54e010 {
    u8 p0[0x14];
    Heap* heap;
    u8 p18[0x1b8 - 0x18];
    int f1b8;
    u8 p1bc[0x250 - 0x1bc];
    Cell54e010* cells[1];
};
struct Ob54e010 {
    u8 p0[0x1a8];
    Ch54e010** child;
    u32 count;
};
extern "C" void FUN_0012aac4(W54e010 k, Out54e010* out, int z);
extern "C" void FUN_0015de70(void* d, u32 n);

// --- 0x54E010: for every child, free (key null) or create/update the 0x5c-byte cell at slot idx (+0x250)
extern "C" void FUN_0054e010(Ob54e010* o, int idx_, W54e010* key_) {
    W54e010* key = key_; int idx = idx_; Ch54e010* ch;
    for (u32 i = 0; i < o->count; i++) {
        ch = o->child[i];
        if (key == 0) {
            if (ch->cells[idx]) {
                delete ch->cells[idx];
                ch->cells[idx] = 0;
            }
            continue;
        }
        if (!ch->cells[idx]) {
            Cell54e010* c = (Cell54e010*)operator new(0x5c, ch->heap);
            ch->cells[idx] = c;
            FUN_0015de70(c, 0x5c);
        }
        if (key->a != ch->f1b8) {
            ch->cells[idx]->w0 = key->a;
            ch->cells[idx]->b58 |= 1;
        }
        Out54e010 out;
        W54e010& k = *key;
        FUN_0012aac4(k, &out, 0);
        ch->cells[idx]->x48 = out.x;
        ch->cells[idx]->y50 = out.y;
        ch->cells[idx]->b58 |= 4;
    }
}
struct Ch54e10c {
    u8 p0[0x14];
    Heap* heap;
    u8 p18[0x1b8 - 0x18];
    int f1b8;
    u8 p1bc[0x21c - 0x1bc];
    Cell54e010* cells[1];
};
struct Ob54e10c {
    u8 p0[0x1a8];
    Ch54e10c** child;
    u32 count;
};

// --- 0x54E10C: same as 0x54E010 for the cell array at +0x21c
extern "C" void FUN_0054e10c(Ob54e10c* o, int idx_, W54e010* key_) {
    W54e010* key = key_; int idx = idx_;
    for (u32 i = 0; i < o->count; i++) {
        Ch54e10c* ch = o->child[i];
        if (key == 0) {
            if (ch->cells[idx]) {
                delete ch->cells[idx];
                ch->cells[idx] = 0;
            }
            continue;
        }
        if (!ch->cells[idx]) {
            Cell54e010* c = (Cell54e010*)operator new(0x5c, ch->heap);
            ch->cells[idx] = c;
            FUN_0015de70(c, 0x5c);
        }
        if (key->a != ch->f1b8) {
            ch->cells[idx]->w0 = key->a;
            ch->cells[idx]->b58 |= 1;
        }
        Out54e010 out;
        W54e010 const& k = *key;
        FUN_0012aac4(k, &out, 0);
        ch->cells[idx]->x48 = out.x;
        ch->cells[idx]->y50 = out.y;
        ch->cells[idx]->b58 |= 4;
    }
}
struct O55a {
    float v;
    char p[0xc8];
    u32 f;
};

// --- 0x55A54C: store a changed value and set the dirty bits
extern "C" void FUN_0055a54c(float* v, O55a* o) {
    float n = *v;
    __schedule_barrier();
    if (o->v != n) {
        o->v = n;
        o->f |= 1;
    }
    o->f |= 0x200;
}
typedef unsigned short u16;
struct E55d {
    u8 used;
    u8 linked;
    u8 p2[2];
    int key;
    u8 p8[0x4c];
};
struct L55d {
    u16 index;
    u16 f2;
    int f4;
};
struct O55d {
    u8 p0[0xc];
    E55d* e;
    int n;
    L55d* link;
    int links;
    u8 p1c[5];
    u8 dirty;
};
static inline bool Is55d(O55d* o, int i, int key) {
    return (o->e[i].used && o->e[i].key == key) ? 1 : 0;
}

// --- 0x55DE90: remove a key and its links
extern "C" void FUN_0055de90(O55d* o_, int key) {
    O55d* o = o_; int kept; int j;
    if (o->link == 0) return;
    for (int i = 0; i < o->n; i++) {
        if (Is55d(o, i, key)) {
            if (o->link == 0) return;
            if (!o->e[i].linked) return;
            kept = 0;
            for (j = 0; j < o->links; j++) {
                if (o->link[j].index != i) o->link[kept++] = o->link[j];
            }
            o->links = kept;
            o->e[i].linked = 0;
            o->dirty = 1;
            return;
        }
    }
}
extern "C" float FUN_005117e4(int b, int a);

// --- 0x56A6FC: store the result of 0x5117E4
extern "C" void FUN_0056a6fc(float* out, int a, int unused, int b) {
    *out = FUN_005117e4(a, b);
}
struct Dst {
    char* ptr0;
    char* ptr1;
    int u0;
    int u1;
    int zero;
};

// --- 0x56A944: set up a reader from a data header
extern "C" void FUN_0056a944(Dst* out, char* src) {
    unsigned short uVar1;
    out->ptr0 = src;
    out->u0 = *(unsigned short*)(src + 0xa);
    uVar1 = *(unsigned short*)(src + 0xc);
    out->zero = 0;
    out->u1 = uVar1;
    out->ptr1 = src + 0x10;
}
extern "C" void* FUN_0056af38(const char* s, void* p);
struct N589 {
    char p[0x18];
    void* q;
};
struct O589 {
    int p[2];
    N589* n;
};

// --- 0x589430: find the "_forEX" entry of the resource
extern "C" void* FUN_00589430(O589* o) {
    N589* n = o->n;
    if (!n) return 0;
    if (!n->q) return 0;
    return FUN_0056af38("_forEX", n->q);
}
struct H598 {
    char p[0x18];
    int off;
};
struct O598 {
    int p;
    H598* h;
    int i;
};

// --- 0x598994: address of the data behind the header
extern "C" char* FUN_00598994(O598* o) {
    char* p = (char*)o->i + 4;
    return p + o->h->off;
}
