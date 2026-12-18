// FusionStudio-cited batch fs3 (armcc 5.04); names pending review
// Library-zone functions (0x100000-0x3FFFFF and 0x5xxxxx) matched by hand on armcc 5.04
// (list fs3, FusionStudio-cited, 2026-12-14). Names and layouts are placeholders; offsets
// come from the retail code. FusionStudio names are pending review.
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

// --- 0x12AA24: index of the source entry with this id, or -1
// (FusionStudio: Jmdl_FindSourceIdIndex, pending review)
struct Src12aa24 { int id; char pad[0x2c]; };          // 0x30 bytes
struct Tbl12aa24 { int p0; Src12aa24 items[1]; };
struct Hdr12aa24 { char p0[0xc]; int offset; };
struct Obj12aa24 { char p0[0x28]; int count; char p2c[0x58 - 0x2c]; Hdr12aa24* hdr; };
extern "C" int FUN_0012aa24(Obj12aa24* o, int id)
{
    Hdr12aa24* h = o->hdr;
    Tbl12aa24* t = (Tbl12aa24*)(h->offset + (char*)h);
    Src12aa24* items = t->items;
    for (int i = 0; i < o->count; i++) {
        if (items[i].id == id) return i;
    }
    return -1;
}

// --- 0x13AA78: set the manager's current colour/vector, then two draw-state calls around a flush
struct Sub13aa78 { char p0[8]; int f8; int v[4]; char p1c[0x65 - 0x1c]; u8 f65; };
struct Mgr13aa78 { char p0[0x8d8]; int ready; char p8dc[0x98c - 0x8dc]; Sub13aa78* sub; };
extern "C" Mgr13aa78 DAT_0077f644;
extern "C" int DAT_00764170;
extern "C" void FUN_00139890(Mgr13aa78* m, u32 tag);
extern "C" void FUN_00139980(Mgr13aa78* m);
extern "C" void FUN_00155ea4(int a, int b, int c, int d, int e);
extern "C" void FUN_0013aa78(int arg, int* v)
{
    Mgr13aa78* m = &DAT_0077f644;
    if (m->ready == 0) FUN_00139890(m, 0x2017154e);
    Sub13aa78* sub = m->sub;
    sub->v[0] = v[0];
    sub->v[1] = v[1];
    sub->v[2] = v[2];
    sub->v[3] = v[3];
    int zero = 0;
    m->sub->f65 = zero;
    m->sub->f8 = zero;
    FUN_00155ea4(arg, zero, zero, zero, zero);
    FUN_00139980(m);
    FUN_00155ea4(0, 0, DAT_00764170, 0, zero);
}

// --- 0x1258E0: visit a node tree depth-first; 0 as soon as a node's Accept vcall (slot 0x88) fails, nodes with flag 0x10 are skipped
class Link1258e0 { public: Link1258e0* parent; Link1258e0* child; Link1258e0* next; };
class Base1258e0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33();
    virtual int Accept(int a, int b); // slot 0x88
};
class Node1258e0 : public Base1258e0, public Link1258e0 {
public:
    char p10[0x171 - 0x10];
    u8 flags; // +0x171: bit 4 = skip subtree
};
static inline Node1258e0* Of1258e0(Link1258e0* l) { return static_cast<Node1258e0*>(l); }
extern "C" int FUN_001258e0(Node1258e0* n, int a, int b)
{
    if (n->flags & 0x10) return 1;
    if (!n->Accept(a, b)) return 0;
    Node1258e0* c = Of1258e0(n->child);
    if (c == 0) return 1;
    if (!FUN_001258e0(c, a, b)) return 0;
    for (c = Of1258e0(c->next); c; c = Of1258e0(c->next)) {
        if (!FUN_001258e0(c, a, b)) return 0;
    }
    return 1;
}

// --- 0x512124: apply one property value through its callback (forwarding to the chained object) and mark it set (FusionStudio: Jmot_ApplyProperty, pending review)
struct Cb512124 { void (*fn)(int e, int value, int c, int d); int p4, p8; };
struct Rec512124 { int p0; u32 mask; int values[0x20]; }; // 0x88 bytes
struct Obj512124 { char p0[0x18]; Cb512124 cbs[(0xd8 - 0x18) / 12]; Rec512124* recs; char pdc[0x10c - 0xdc]; Obj512124* next; };
extern "C" void FUN_00512124(Obj512124* o, int a, int b, int c, int d, int e, int bit)
{
    if (o->next) {
        FUN_00512124(o->next, a, b, c, d, e, bit);
        return;
    }
    if (o->cbs[b].fn) o->cbs[b].fn(e, o->recs[a].values[b], c, d);
    o->recs[a].mask |= 1 << bit;
}

// --- 0x13C4DC: find a cached resource by id in its hash bucket whose root is live, optionally under the same root as owner (FusionStudio: Resource_FindCached, pending review)
struct Res13c4dc { char p0[8]; u32 id; char pc[0x30 - 0xc]; int f30; char p34[8]; int f3c; char p40[0xb4 - 0x40]; Res13c4dc* parent; };
struct Link13c4dc { int p0; Link13c4dc* next; Res13c4dc* res; };
struct Bucket13c4dc { Link13c4dc* head; int p4; };
struct Cache13c4dc { char p0[0x10]; Bucket13c4dc buckets[0x20]; };
static inline Res13c4dc* Root13c4dc(Res13c4dc* r)
{
    while (r->parent) r = r->parent;
    return r;
}
extern "C" Res13c4dc* FUN_0013c4dc(Cache13c4dc* c, u32 id, Res13c4dc* owner)
{
    Res13c4dc* ownerRoot = 0;
    if (owner) ownerRoot = Root13c4dc(owner);
    for (Link13c4dc* l = c->buckets[id & 0x1f].head; l; ) {
        Res13c4dc* r = l->res;
        l = l->next;
        if (r->id == id) {
            Res13c4dc* root = Root13c4dc(r);
            if (root->f30 == 0 && root->f3c == 0) {
                if (owner == 0 || ownerRoot == root) return r;
            }
        }
    }
    return 0;
}

// --- 0x139DCC: start the manager's action if its mode and flags allow it and the optional filter agrees; returns whether it finished
struct Sub139dcc { char p0[0xc]; u32 flags; };
struct Mgr139dcc {
    char p0[0x4c]; u8 mode; char p4d[0x8d8 - 0x4d]; Sub139dcc* sub; char p8dc[0x8ec - 0x8dc]; int done;
    char p8f0[0x98c - 0x8f0]; void* target; int w990; int w994; int w998;
    int (*filter)(Mgr139dcc* m, int arg); int filterArg;
};
extern "C" u32 DAT_006fedfc;
extern "C" int DAT_006fed64;
extern "C" void* DAT_006fed68;
extern "C" float DAT_006fed6c;
extern "C" char DAT_007723a0[];
extern "C" void FUN_00154bcc(Mgr139dcc* m);
extern "C" int FUN_001377d8();
extern "C" void FUN_001556b4(void* target, Sub139dcc* sub, u8* mode, int w994, int w990);
extern "C" int FUN_00139dcc(Mgr139dcc* m)
{
    if (m->mode == 1 || m->mode == 2 || m->sub == 0 || !(m->sub->flags & DAT_006fedfc)) return 0;
    if (m->filter && !m->filter(m, m->filterArg)) return 0;
    FUN_00154bcc(m);
    DAT_006fed64 = 0;
    DAT_006fed68 = DAT_007723a0;
    DAT_006fed6c = 1.0f;
    FUN_001556b4(m->target, m->sub, &m->mode, m->w994, m->w990 ? m->w990 : FUN_001377d8());
    return m->done != 0;
}

