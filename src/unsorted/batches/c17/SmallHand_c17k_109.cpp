// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct T {
    int id, a, b;
};
struct V {
    int x, y, z;
};
struct O {
    int z[2];
    char* h;
};
extern const T DAT_005e3974[];
extern "C" void FUN_003f2094(O*, int, V*);
static inline void Find(char* h, int key, V* out) {
    h += AT(int, h, 0x14);
    int* p = (int*)h;
    while (*++p != -1) {
        if (*p == key) {
            out->x = p[1];
            out->y = p[2];
            out->z = p[3];
            return;
        }
        p += 3;
    }
}

// --- 0x3F2008: copies the three position entries that belong to one table row out of a keyed list
extern "C" void FUN_003f2008(O* o, V* out, int i) {
    Find(o->h, DAT_005e3974[i].id, out);
    FUN_003f2094(o, DAT_005e3974[i].a, out + 1);
    FUN_003f2094(o, DAT_005e3974[i].b, out + 2);
}
typedef unsigned char u8;
struct Node {
    Node* next;
    Node* prev;
};
struct Obj;
struct List {
    int p0;
    char pool4[8];
    Node* tail;
    Node* head;
    inline void Del(Obj* o);
};
struct Obj {
    int p0;
    Node node;
    char q[0xc];
    List* l;
    u8 c, d;
};
extern "C" void FUN_00156ac8(void*, void*);
#define B Node* n = &o->node; if (o->node.next) o->node.next->prev = n->prev; else l->tail = n->prev; Node* prev = n->prev; if (prev) prev->next = n->next; else l->head = n->next; FUN_00156ac8(l->pool4, &o->node);
inline void List::Del(Obj* o) {
    List* l = this;
    if (o->d == 2) {
        B o->d = 1;
    }
}

// --- 0x516894: removes the object from its owner's active list (state 2), puts the node back in the pool and sets state 1
extern "C" void FUN_00516894(Obj* o) {
    o->l->Del(o);
}
extern "C" float FUN_001351a0(float);
static inline float Sn(float a) {
    return FUN_001351a0(a * 40.7436654f);
}
static inline float Lp(float a, float b, float t) {
    return a + (b - a) * t;
}

// --- 0x55A60C: smooth (sine) interpolation between two floats
extern "C" float FUN_0055a60c(float a, float b, float t) {
    return Lp(a, b, (Sn(-1.57079633f + t * 3.14159265f) + 1.0f) * 0.5f);
}
typedef unsigned int u32;
struct Bt {
    u32 w[5];
};
struct Bx {
    char p[0x3268];
    Bt b;
};
struct G {
    char p[0x4988];
    Bx* p4988;
};
extern "C" G* DAT_006fcdf4;
static inline void On(u32* w, u32 k, u32 b) {
    w[k] |= 1 << b;
}

// --- 0x4F33C0: sets bit i in the save data's bit table at +0x3268
extern "C" void FUN_004f33c0(u32 i) {
    On(DAT_006fcdf4->p4988->b.w, i >> 5, i & 31);
}
