// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct V2 {
    float x, y;
    V2() {
    }
    V2(float a, float b) : x(a), y(b) {
    }
    V2& operator+=(const V2& o) {
        x += o.x;
        y += o.y;
        return *this;
    }
    void Set(const V2& o) {
        x = o.x;
        y = o.y;
    }
};
struct Node {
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
    virtual void Show(int);
    virtual void v3c();
    virtual void v40();
    virtual void Move(const V2*);
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void Side(int);
    char p[0x740];
    V2 scale;
    void Sc(float a, float b) {
        scale.x = a;
        scale.y = b;
    }
};
struct Row {
    Node* n[20];
    u32 i;
    V2 of;
};
struct O {
    char p[0xc];
    Row r[9];
    char q[0x368 - 0xc - 9 * 0x5c];
    V2 sc[9];
};
extern "C" void FUN_0013cbe0(Node*, int, int, int);

// --- 0x3D0410: places one sprite of a row: shows it, moves it to the position plus the row offset, scales it, sets its side, starts its animation and advances the row index (mod 20)
extern "C" void FUN_003d0410(O* o, int i, int t, const V2* v, const V2* s, int m) {
    #define ROW o->r[i]
        u32 c = ROW.i;
    ROW.n[c]->Show(1);
    V2 p; float x = v->x; p.x = x; float y = v->y; p.y = y; p.x += ROW.of.x; p.y += ROW.of.y;
    ROW.n[c]->Move(&p);
    ROW.n[c]->scale.x = s->x * o->sc[i].x; ROW.n[c]->scale.y = s->y * o->sc[i].y;
    switch (m) { case 0: ROW.n[c]->Side(0); break; case 1: ROW.n[c]->Side(1); break; }
    FUN_0013cbe0(ROW.n[c], t, 1, 0);
    ROW.i = (c + 1) % 20;
}
