// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef unsigned short u16;
struct Nd {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual int Has();
    virtual int Sub();
    int x4;
    char* first;
    char* next;
    u8 kind;
    char p[0x1ac - 0x11];
    int id;
    char q[0x1f8 - 0x1b0];
    int id2;
    char r[0x218 - 0x1fc];
    Nd* a;
    int x;
    Nd* b;
    int y;
    Nd* c;
};
static inline Nd* Cv(char* p) {
    return p ? (Nd*)(p - 4) : 0;
}

// --- 0x5538C8: recursive search through a node tree for the first node with a valid id
extern "C" int FUN_005538c8(Nd* o) {
    u8 k = o->kind;
    if (k == 5) return (u16)o->id;
    if (o->Has()) return (u16)o->id2;
    if (k == 0xc || k == 0x10) return (u16)o->id;
    int r;
    Nd* c = Cv(o->first);
    if (c) {
        r = FUN_005538c8(c);
        if (r != -1) return r;
        for (c = Cv(c->next); c; c = Cv(c->next)) {
            r = FUN_005538c8(c);
            if (r != -1) return r;
        }
    }
    if (k == 0x12) {
        if (o->a) {
            r = FUN_005538c8(o->a);
            if (r != -1) return r;
        }
        if (o->b) {
            r = FUN_005538c8(o->b);
            if (r != -1) return r;
        }
        if (o->c) {
            r = FUN_005538c8(o->c);
            if (r != -1) return r;
        }
    }
    else if (k == 0x13) {
        if (o->a) {
            r = FUN_005538c8(o->a);
            if (r != -1) return r;
        }
    }
    else if (o->Sub()) {
        if (o->id) {
            r = FUN_005538c8((Nd*)o->id);
            if (r != -1) return r;
        }
    }
    return -1;
}
