// armcc: 4.1
// Game functions matched by hand (batch c15j, gs list 45, 2026-12-13) that match only with armcc 4.1.
struct Node2f9 { char p0[8]; int value; };
struct Pos2f9 { Node2f9* node; Node2f9* cur; };
struct Ref2f9 { void* vtable; Pos2f9 pos; };
extern "C" void* DAT_006d6d08[];   // vtable of the 0x2F96A4 base reference
extern "C" void* DAT_006d8214[];   // vtable of the 0x586E94 derived reference
static inline void SetPos(Pos2f9* p, Node2f9* node, Node2f9* cur) { p->node = node; p->cur = cur; }
// --- 0x2F96A4: reference ctor (node, cursor); a null cursor points 0xC into the node
extern "C" __attribute__((noinline)) Ref2f9* FUN_002f96a4(Ref2f9* r, Node2f9* node, Node2f9* cur) {
    r->vtable = DAT_006d6d08;
    SetPos(&r->pos, node, cur);
    if (node != 0 && cur == 0) r->pos.cur = (Node2f9*)((char*)node + 0xc);   // first child, 0xC into the node
    return r;
}
// --- 0x581BB0: value of the referenced node, 0 if none
extern "C" __attribute__((noinline)) int FUN_00581bb0(Ref2f9* r) {
    if (r->pos.node == 0) return 0;
    return r->pos.node->value;
}
static inline Ref2f9* InitDerived586(Ref2f9* r) { r->vtable = DAT_006d8214; return r; }
struct Owner586 { int p0; Node2f9* node; };
static inline void MakeDerived586b(Ref2f9* r, Node2f9* n) { InitDerived586(FUN_002f96a4(r, n, 0)); }
// --- 0x586E94: value of the owner's node through a temporary derived reference
extern "C" int FUN_00586e94(Owner586* o) {
    Ref2f9 ref;
    MakeDerived586b(&ref, o->node);
    return FUN_00581bb0(&ref);
}
// --- 0x57D830: clear slot i and its bit in the 4-bit mask (bits 9-12 of +0x28)
struct O57d { char p0[0x28]; unsigned flags; int p2c; int slots[4]; };
static inline unsigned GetMask(O57d* o) { unsigned f = o->flags; return (f & 0x1e00) >> 9; }
static inline void SetMask(O57d* o, unsigned m) { o->flags = (o->flags & ~0x1e00) | ((m << 9) & 0x1e00); }
extern "C" int FUN_0057d830(O57d* o, int i) {
    SetMask(o, GetMask(o) & ~(1 << i));
    return o->slots[i] = 0;
}
