// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma O2
#include "unsorted/LibraryCallees.h"
typedef unsigned short u16;
struct V3f { int x, y, z; };
struct Src41a { char p[0x28]; V3f m28; V3f m34; char q[0x144 - 0x40]; u16 m144; };
struct O41a { char p[0x3a]; bool m3a; char q; int m3c; bool m40; char r[0x208 - 0x41]; Src41a* m208; char s[0x3f8 - 0x20c]; V3f m3f8; V3f m404; };

// --- 0x41AAB8: start once (+0x3A) when idle (+0x3C == 0): copy the source's 0x18-byte block (+0x28) to +0x3F8, +0x40 = source +0x144 == 0
// matches only with a pragma: #pragma O2
extern "C" bool FUN_0041aab8(O41a* o) {
    if (o->m3c || o->m3a) return false;
    Src41a* r = o->m208;
    o->m3a = true;
    if (r) {
        o->m3f8 = r->m28; o->m404 = r->m34;
        o->m40 = r->m144 == 0;
    }
    return true;
}
struct V3 { float x, y, z; };
struct S4bc { char p[0x538]; V3 v; };
struct O4bc704 { char p[0x18]; S4bc* m18; char q[0x24 - 0x1c]; V3 v24; };
extern "C" void FUN_004afcbc(O4bc704* o);

// --- 0x4BC704: refresh, then copy the V3 at +0x538 of +0x18 into +0x24
// matches only with a pragma: #pragma O2
extern "C" void FUN_004bc704(O4bc704* o) {
    FUN_004afcbc(o);
    o->v24 = o->m18->v;
}
class V738 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); };
struct Part738 { char p[0x150]; V738* view; };
struct O738 { char p[0x430]; Part738* a; char q[0x854 - 0x434]; Part738* b; };

// --- 0x4C7738: call view slot 3 on both parts
// matches only with a pragma: #pragma O2
extern "C" void FUN_004c7738(O738* o) {
    if (o->a) o->a->view->v3();
    if (o->b) o->b->view->v3();
}

// --- 0x4C7A54: call view slot 4 on both parts
// matches only with a pragma: #pragma O2
extern "C" void FUN_004c7a54(O738* o) {
    if (o->a) o->a->view->v4();
    if (o->b) o->b->view->v4();
}
