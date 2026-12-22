// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct Rec {
    u8 p0[0x98];
};
struct Hdr {
    u8 p0[0xc];
    u32 flags;
};
struct Block { u8 p0[0xc]; int check2; int check; u8 p14[2]; u16 off;
    Rec* At(int i) { return (Rec*)((u8*)this + off + i * 0x98); } Rec* Recs() { return (Rec*)((u8*)this + off); } Hdr* Hdrs() { return (Hdr*)((u8*)this + off); } };
struct Rec;
struct Hdr;
extern "C" int FUN_00599230(void*);
extern "C" int FUN_0057a9c0(int, const u16*, int);
extern "C" void FUN_00578908(int);
extern "C" void FUN_005784d4(Rec*);
extern "C" void FUN_0057db60(Rec*, int);
extern "C" void FUN_0057dc98(Rec*, int);
extern "C" void FUN_0057d874(Rec*, const u16*);
extern "C" void FUN_0057db88(Rec*, const u16*, int);
extern "C" void FUN_005783ac(Hdr*);
extern "C" void FUN_005783c8(Hdr*, const u16*);
extern "C" void FUN_0057c164(int*, const int*);
extern "C" void FUN_0057adc4(int*, int, int, const int*);
static inline u8* Base(Block* b) {
    return (u8*)b + b->off;
}
template <class T> static inline T* Idxc(T* const& p, const int& i) {
    return p + i;
}
struct Table;
struct Slot {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int GetId();
    Table* tab;
    int idx;
    inline Rec* R();
    inline Hdr* H();
};
struct Table { u8 p0[8]; int count; Slot* slots; u8 p10[0x10]; int hasA; u8 p24[8]; Block* a; u8 p30[4]; int hasB; u8 p38[8]; Block* b;
    Rec* GetRec(int i) { return 0; }
    Hdr* GetHdr(int i) { return 0; } };
inline Rec* Slot::R() {
    int i = idx;
    Block* const& b = tab->a;
    return (Rec*)((u8*)b + (u32)b->off + (i + i * 2 + i * 16) * 8);
}
inline Hdr* Slot::H() {
    if (tab->hasB == 0) return 0;
    Block* b = tab->b;
    int i = idx;
    return Idxc((Hdr*)Base(b), i);
}
static inline int FindFree(Table* o) {
    int x = o->hasA != 0; bool y = o->hasB != 0;
    if (!(x | y)) return -1;
    for (int i = 0; i < o->count; i++) {
        if (x && FUN_00599230((u8*)o->a + o->a->off + i * 0x98)) continue;
        if (y) { Hdr* e = &((Hdr*)((u8*)o->b + o->b->off))[i]; if (e->flags & 1) continue; }
        return i;
    }
    return -1;
}
static inline bool Make(int dev, const u16* id, int k) {
    return FUN_0057a9c0(dev, id, k) != 0;
}
static inline void Hash2(int* p) {
    FUN_0057c164(p, p);
}
static inline void Hash1(int* p, int k) {
    FUN_0057adc4(p, k, 0, p);
}

// --- 0x5772AC: - find a free slot in a replica table (nn::nex-like), create the two objects for the id, fill the record and the header, keep the checksum
extern "C" int FUN_005772ac(Table* o, int dev, int v, const u16* id) {
    int i = FindFree(o);
    if (i < 0) return -1;
    if (!Make(dev, id, 0)) return -1;
    if (o->hasB && !Make(dev, id, 1)) return -1;
    Slot* s = &o->slots[i];
    FUN_00578908(s->GetId());
    Rec* r = s->R();
    FUN_005784d4(r); FUN_0057db60(r, 1); FUN_0057dc98(r, v); FUN_0057d874(r, id); FUN_0057db88(r, id, 0);
    Hdr* h = s->H(); Hdr* g = h; if (g != 0) { FUN_005783ac(g); h->flags |= 1; FUN_005783c8(h, id); }
    if (dev == 0) {
        int c = o->a->check;
        if (o->hasB) Hash2(&c); else Hash1(&c, dev);
        o->a->check = c;
        if (o->hasB) o->b->check2 = c;
    }
    return i;
}
