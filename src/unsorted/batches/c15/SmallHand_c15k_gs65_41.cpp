// armcc: 4.1
// c15k list 65: second-pass hand matches (armcc 4.1)
// list 65 second-pass matches (armcc 4.1)
typedef unsigned char u8; typedef unsigned int u32;
struct Node3cf2e8 { u8 p0[0x64]; u32 group; u8 p68[0x214 - 0x68]; u8 flags214;
    Node3cf2e8* Find(u32 key);

};
extern "C" Node3cf2e8* FUN_0013cc5c(Node3cf2e8* n, u32 nameHash, u32 group);
inline Node3cf2e8* Node3cf2e8::Find(u32 key) { return FUN_0013cc5c(this, key, group); }
struct Mid3cf2e8 { u8 p0[8]; Node3cf2e8* root; };
struct Obj3cf2e8 { u8 p0[4]; Mid3cf2e8* m4; };
// bit 0 of +0x214: meaning unknown (set from the caller's value)
static inline void SetBit3cf2e8(Node3cf2e8* n, u32 v) { if (n) n->flags214 = (n->flags214 & ~1) | v; }
static inline Node3cf2e8* Find3cf2e8(Obj3cf2e8* o, u32 key) {
    Node3cf2e8* n = o->m4->root->Find(key);
    if (!n) return 0;
    return n->Find(0x16dd9ce5); // name hash of the child both parts share
}
// --- 0x3cf2e8: set bit 0 of the flags byte on the 0x16dd9ce5 child of two named nodes
extern "C" void FUN_003cf2e8(Obj3cf2e8* o, u32 v) {
    SetBit3cf2e8(Find3cf2e8(o, 0x50d16b2f), v); // name hash of the first part
    SetBit3cf2e8(Find3cf2e8(o, 0xfdaa040b), v); // name hash of the second part
}

// scratch
struct Req3d151c { u8 p0[0x1c]; u8 kind; u8 p1d[3]; u32 w20; u32 w24; u32 w28; };
struct Holder3d151c { u8 p0[4]; Req3d151c req; Req3d151c* Get() { return &req; } };
struct Obj3d151c { u8 p0[0x24]; Holder3d151c* holder; u8 p28[0x4bbc - 0x28]; u8 busy; Req3d151c* Request() { return &holder->req; } };
struct Mgr3d151c;
extern "C" Mgr3d151c* DAT_006fd7e4;
extern "C" void FUN_00506be8(Mgr3d151c* g);
extern "C" void FUN_003f4580(Obj3d151c* o);
extern "C" void FUN_003f2fc4(Obj3d151c* o, Req3d151c* r, int v);
extern "C" void FUN_003f2948(Obj3d151c* o, u32 a, int v);
extern "C" void FUN_003f2b68(Obj3d151c* o, u32 a, int v, u32 b);
// Starts the request by kind. The __nop()s are where retail has nops (linker-removed empty calls).
static inline void Dispatch3d151c(Obj3d151c* q, Req3d151c* r, int mode) {
    if (r->kind == 0) {
        __nop();
        FUN_003f2fc4(q, r, mode);
        __nop();
        __nop();
    } else if (r->kind == 1) {
        FUN_003f2948(q, r->w28, 1);
        __nop();
        __nop();
    } else if (r->kind == 2) {
        FUN_003f2b68(q, r->w24, mode, r->w20);
    }
}
// --- 0x3D151C: if not busy, start the holder's request by kind (mode 2), then poke the manager
extern "C" void FUN_003d151c(Obj3d151c* o) {
    FUN_003f4580(o);
    if (!o->busy) {
        Req3d151c* r = &o->holder->req;
        Dispatch3d151c(o, r, 2);
        if (DAT_006fd7e4) FUN_00506be8(DAT_006fd7e4);
    }
}
