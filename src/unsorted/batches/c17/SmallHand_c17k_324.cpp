// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef unsigned short u16;
struct Node {
    Node* prev;
    Node* next;
};
struct Child {
    struct Vt {
        void* a;
        void (*del)(Child*);
    }
    * vt;
    u8 p[0x1c];
    Child* next;
};
struct Mgr {
    u8 p[0x20];
    Node* aHead;
    Node* aTail;
    Node* bHead;
    Node* bTail;
    u8 pool30[0x20];
    u8 pool50[0x20];
};
struct Model {
    u8 p[0xfc];
    void* mfc;
    void* m100;
};
struct O {
    u8 p0[0x124]; Node n; u8 p12c[8]; Child* ch; void* m138; void* m13c; u8 p140[6]; u16 kind; Model* m148; u8 p14c[0xc];
    u8 b0:1, inA:1, inB:1, b3:5;
};
extern Mgr* DAT_006fe81c;
extern "C" void FUN_00537eb8(void*, void*);
extern "C" void FUN_0052d28c(void*, void*);
extern "C" void FUN_001570d0(void*, void*);
extern "C" void* HeapOfBlock(void*);
extern "C" void FUN_00568b9c(void*);
extern "C" void FUN_00569f58(void*);
extern "C" void FUN_0056a008(void*);
extern "C" void FUN_001238a0(void*);
extern "C" void FUN_0013a3e4(void*);
static inline void Free(void* p) {
    FUN_001570d0(HeapOfBlock(p), p);
}

// --- 0x514498: frees an effect object: unlinks it from the two manager lists, deletes children, returns the pooled parts and frees the model by kind
extern "C" void FUN_00514498(O* o) {
    Mgr* g0;
    if (o->inB) {
        Mgr* g = DAT_006fe81c; Node* p = o->n.prev; if (p) p->next = o->n.next; else g->bHead = o->n.next; Node* q = o->n.next; if (q) q->prev = o->n.prev; else g->bTail = o->n.prev;
        o->inB = 0;
    }
    if (o->inA) {
        Mgr* g = DAT_006fe81c; Node* p = o->n.prev; if (p) p->next = o->n.next; else g->aHead = o->n.next; Node* q = o->n.next; if (q) q->prev = o->n.prev; else g->aTail = o->n.prev;
        o->inA = 0;
    }
    while (o->ch) { Child* c = o->ch; o->ch = c->next; if (c) c->vt->del(c); }
    if (void* p = o->m13c) {  FUN_00537eb8(DAT_006fe81c->pool30, o->m13c); o->m13c = 0; }
    if (o->m138) { FUN_0052d28c(DAT_006fe81c->pool50, o->m138); o->m138 = 0; }
    switch (o->kind) {
    case 0x202: { Model* m = o->m148; if (m) { FUN_00569f58(m); Free(m); o->m148 = 0; } break; }
    case 0x100: { Model* m = o->m148; if (m) { void* s = m->m100; FUN_00568b9c(m); Free(m); FUN_001238a0(s); Free(s); o->m148 = 0; } break; }
    case 0x200: case 0x201: { Model* m = o->m148; if (m) { void* s = m->mfc; FUN_0056a008(m); Free(m); FUN_0013a3e4(s); Free(s); o->m148 = 0; } break; }
    }
}
