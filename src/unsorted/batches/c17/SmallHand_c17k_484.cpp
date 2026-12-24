// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include "unsorted/LibraryCallees.h"
#include <stdarg.h>
#include "unsorted/LibraryCallees.h"
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct V2 {
    float x, y;
    V2(float a, float b) : x(a), y(b) {
    }
};
struct Pr {
    void* m;
    int b;
    Pr(void* a, int c) : m(a), b(c) {
    }
    void Set(void* a, int c) {
        m = a;
        b = c;
    }
};
struct N {
    N* prev;
    N* next;
    Pr p;
    int x10;
    V2 pos;
    int id;
    float x20, x24, x28;
    u8 fl;
    int x30, x34;
};
struct Hp;
static inline void Pv(N* l, N* p) {
    l->prev = p;
}
static inline void Nx(N* l, N* p) {
    l->next = p;
}
struct O {
    int x0;
    Hp* heap;
    int x8, xc, x10;
    V2 v14;
    char p[0xd8];
    N* head;
    N* tail;
};
extern "C" void* FUN_0013f120(Hp*, u32);
extern "C" void FUN_0055f7c8(void*, void*);
extern "C" void FUN_0056989c(void*);
extern "C" void* FUN_005969cc(void*, const char*);
extern "C" void FUN_0055d6fc(void*, int, u32, int);
static inline void Sv(V2* p, float x, float y) {
    p->x = x;
    p->y = y;
}
static inline void Add(O* o, N* l) {
    if (o->head == 0) {
        o->head = l;
        o->tail = l;
        Pv(l, 0);
        Nx(l, 0);
    }
    else {
        Nx(o->tail, l);
        Pv(l, o->tail);
        Nx(l, 0);
        o->tail = l;
    }
}
static inline N* Fi(O* o, int id) {
    N* n = o->head;
    while (n) {
        if (n->id == id) return n;
        n = n->next;
    }
    return 0;
}
static inline void Body(float y, u8 fl, int const& b, O* o, void* m, int const& id, float x, float const& s) {
    const int& z = 0;
    if (Fi(o, id)) return;
    N* n = (N*)FUN_0013f120(o->heap, 0x38);
    Sv(&n->pos, x, y);
    n->id = id;
    n->x20 = s;
    n->fl = fl;
    n->p.Set(m, b);
    FUN_0055f7c8(m, &o->v14);
    FUN_0056989c(n->p.m);
    n->x24 = 0.0f;
    n->x28 = 0.0f;
    n->x30 = z;
    n->x34 = z;
    Add(o, n);
    void* q = FUN_005969cc(n->p.m, "PartsGrp");
    if (q) FUN_0055d6fc(q, 0, 0, 4);
}

// --- 0x51C950: attaches an effect model to an object unless the id is already in its list: creates the list entry with position, scale and flag, sets the model up, appends the entry and hides its PartsGrp node
extern "C" __softfp void FUN_0051c950(O* o, int id, void* m, int b, float s, float y, float x, u8 fl) {
    Body(y, fl, b, o, m, id, x, s);
}
typedef unsigned short u16;
typedef unsigned short u16;
typedef unsigned short u16;
extern "C" void __aeabi_memclr4(void*, u32);
extern "C" const u16* FUN_00170598(void* g, int a);
extern "C" const wchar_t* FUN_00158ee0(void* g, int k);
extern "C" u16* FUN_00100a48(u16* s, const u16* key);
extern "C" void FUN_001005c0(void* d, const void* s, int n);
extern "C" int FUN_00100958(const u16* s);
extern "C" void FUN_00100914(void* d, const void* s);
extern "C" void FUN_0010302a(void* d, const void* s);
extern "C" void FUN_0013cbe0(void* n, const void* text, int a, int b);
extern "C" void FUN_0054158c(void* o, bool on);
extern "C" void* DAT_006fe9b8;
struct Item {
    char p0[0xa0];
    int a0;
    char pa4[0xc];
    int b0;
    char pb4[0x2c];
    int e0;
};
struct Win {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void Show(bool on);
};
static inline void Replace(u16* s, const u16* key, const u16* repl) { u16 head[0x400];
    u16 tail[0x400];
    u16* p;
    __aeabi_memclr4(head, 0x800);
    __aeabi_memclr4(tail, 0x800);
    for (;;) { p = FUN_00100a48(s, key); if (p == 0) break;
        FUN_001005c0(head, s, p - s);
        FUN_00100914(tail, p + FUN_00100958(key));
        FUN_00100914(s, head);
        FUN_0010302a(s, repl);
        FUN_0010302a(s, tail); } }
static const wchar_t kNumber[] = L"%d";
static inline void ReplaceNum(u16* s, const u16* key, const int& value) { u16 b[0x20];
    swprintf((wchar_t*)(b), 0x20, kNumber, value);
    Replace(s, key, b); }
static inline void ReplaceNum2(u16* s, const u16* key, const int& value) {
    u16 b[0x20];
    swprintf((wchar_t*)(b), 0x20, kNumber, value);
    Replace(s, key, b);
}
static inline void Flatten(u16* d, const u16* s) { u32 n = FUN_00100958(s); for (u32 i = 0; i < n; i++) { if (*s == 0xa) *d = 0x20; else *d = *s; s++;
        d++; } }
static inline bool HasNum(const Item* it) { int e = it->e0;
    bool r = true; if (e <= 0 || it->a0 == -0x37dfbcb9 || it->a0 == (int)0xb9a236c4) r = false; return r; }
#define RN2(s, k, v) ReplaceNum2(s, k, v)

// --- 0x3EC4E0: shows a text line: takes the text by key, replaces the name and number marks in it and writes it into the node, or hides the node
extern "C" void FUN_003ec4e0(Win* self, Item* item, int value, bool oneLine) {
    if (item) {
        u16 text[0x80];
        __aeabi_memclr4(text, 0x100);
        const u16* name = FUN_00170598(DAT_006fe9b8, item->b0);
        bool num = HasNum(item);
        if (name) {
            if (!num) { swprintf((wchar_t*)((u16*)text), 0x80, (const wchar_t*)(FUN_00158ee0(DAT_006fe9b8, 0x724c0a71)), name); }
            else { swprintf((wchar_t*)((u16*)text), 0x80, L"%ls", FUN_00158ee0(DAT_006fe9b8, 0xc70d66dd));
                ReplaceNum(text, (const u16*)L"%d", value);
                Replace(text, (const u16*)L"%ls", name); }
        } else {
            swprintf((wchar_t*)((u16*)text), 0x80, L"%ls", FUN_00158ee0(DAT_006fe9b8, 0xc70d66dd));
            RN2(text, (const u16*)L"%d", value);
            Replace(text, (const u16*)L"%ls", (const u16*)L" ");
        }
        if (oneLine) {
            u16 flat[0x100];
            u16* d = flat;
            __aeabi_memclr4(flat, 0x200);
            u16* s = text;
            Flatten(flat, (u16*)text);
            FUN_0013cbe0(self, flat, 1, 0);
        } else {
            FUN_0013cbe0(self, (u16*)text, 1, 0);
        }
        FUN_0054158c(self, true);
        self->Show(true); } else self->Show(false);
}
extern "C" void FUN_003a0c70(void* o);
extern "C" void FUN_003a0c70(void* o);
struct S {
    void* a;
    int b;
    ~S() {
        FUN_003a0c70(this);
    }
};
struct R12a {
    u8 p0[4];
    u8 b4;
    u8 p5[3];
    int f8;
};
struct Rec {
    u8 p[0x2c];
    char text[0x200];
};
struct Ev {
    u8 kind;
    u8 p[3];
    Rec r;
};
extern "C" void FUN_00373194(Ev* e);
extern "C" R12a* FUN_0012abf0(void* t, u32 hash, int a);
extern "C" S FUN_003a0bdc(int a, int b);
extern "C" void* FUN_00587be4(void* d);
extern "C" const char* FUN_003eca44(u32 h);
extern "C" int FUN_00176ad8(char* b, int n, const char* f, va_list a);
extern "C" void FUN_001005b8(void* d, const void* s, u32 n);
extern "C" void FUN_003f2a54(void* o, u32 hash, void* s, int a);
extern "C" char* DAT_006fd854;
extern "C" char DAT_008ad13c[];
struct O3e5 {
    u8 p0[0x20];
    int f20;
    u8 p24[0x6d8 - 0x24];
    Ev ev;
    u8 q[0x4b34 - 0x908];
    u8 b4b34;
};
static inline char* Tb() {
    return DAT_006fd854 + 0x578;
}
static inline R12a* Fnd(void* t, u32 h) {
    return FUN_0012abf0(t, h, 0);
}
static inline void Put(int v) { R12a* f = Fnd(Tb(), 0x9c82d866);
    f->f8 = v;
    f->b4 = 9; }
static inline void Set(char* d, const char* s, const u32& n) {
    if (d) FUN_001005b8(d, s, n);
}
static inline Rec* Rc(Ev* e, const int& i) {
    return &e->r + i;
}
static inline void Y1(Ev* e, const int& i, const char* f, ...) {
    va_list a;
    va_start(a, f);
    Rec* r = Rc(e, i);
    FUN_00176ad8(DAT_008ad13c, 0x200, f, a);
    Set(r->text, DAT_008ad13c, 0x200);
}

// --- 0x3E55C0: opens a message (kind 0x12) that names the currently registered entry, then clears that registration
extern "C" void FUN_003e55c0(O3e5* o) {
    Ev* e = &o->ev;
    FUN_00373194(&o->ev);
    e->kind = 0x12;
    { int id = o->f20;
        R12a* f = Fnd(Tb(), 0x9c82d866);
        S r = FUN_003a0bdc(f->f8, id);
        u16 buf[0x80];
        void* nm = FUN_00587be4(r.a);
        swprintf((wchar_t*)(buf), 0x80, (const wchar_t*)(FUN_003eca44(0x8196467d)), nm);
        Y1(e, 0, (const char*)buf);
        FUN_003f2a54(o, 0x3ff5896c, e, 1);
        o->b4b34 = 2;
    } Put(-1);
}
