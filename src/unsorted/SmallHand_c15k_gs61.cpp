// c15k list 61: second-pass hand matches
// gs_61: second-pass hand matches (armcc 5.04), list_61.txt
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;

// --- 0x5599AC: start at a position unless vslot 5 says busy: copy the vec3 to +0x54, scale 1, clear the state, then vslot 4
struct I3_9ac { int x, y, z; };
struct O9ac {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Start(); virtual int Busy();
    char p4[0x48 - 4]; int a; int f4c; u8 b50; u8 b51; char p52[2]; I3_9ac pos; float scale;  // pos +0x54, scale +0x60
    void SetPos(const I3_9ac* p) { pos.x = p->x; pos.y = p->y; pos.z = p->z; }
};
extern "C" void FUN_005599ac(O9ac* o, int a, const I3_9ac* p) {
    if (o->Busy()) return;
    o->SetPos(p);
    o->scale = 1.0f;
    o->f4c = 0;
    o->a = a;
    o->b51 = 0;
    o->b50 = 0;
    o->Start();
}

// --- 0x57D270: case-insensitive (ASCII A-Z folded) compare of two UTF-16 strings
// 'A'..'Z' is a 26-letter range (<= 25 after the subtract); +0x20 turns upper into lower case
static inline u16 Lower270(u16 c) { return (u16)((u32)(c - 'A') <= 25 ? c + 0x20 : c); }
extern "C" int FUN_0057d270(const u16* a, const u16* b) {
    while (*a && *b && Lower270(*a) == Lower270(*b)) { a++; b++; }
    return Lower270(*a) - Lower270(*b);
}

// --- 0x3ED2A4: random colour from the DAT_00771588 generator; alpha 0xFF when opaque
struct C3ed { u8 r, g, b, a; };
extern "C" char DAT_00771588[];
extern "C" u32 FUN_0056b2c0(void* rng);
// random integer in [lo, hi] (the retail code keeps the modulo call even for a 256 range)
static inline u32 RandRange3ed(int lo, int hi) { return lo + FUN_0056b2c0(DAT_00771588) % (u32)(hi - lo + 1); }
extern "C" void FUN_003ed2a4(C3ed* c, int opaque) {
    u8 r = RandRange3ed(0, 255);
    u8 g = RandRange3ed(0, 255);
    u8 b = RandRange3ed(0, 255);
    u8 a = opaque ? 0xff : RandRange3ed(0, 255);
    c->r = r;
    c->g = g;
    c->b = b;
    c->a = a;
}

// --- 0x42E1B4: set the angle (degrees * pi/180 = 0.017453292) on the control, then value +0xC when the
// float at b+0x2E3C (sub-object +0x2DE8, field +0x54) is negative, else +8. DAT_0055a66c = parameter name string
struct Ae1b4 { char p[4]; float m4; float m8; float mc; char q[0x24 - 0x10]; int m24; };
struct W1b4 { char p[4]; void* m4; };
struct S1b4 { char p[0x54]; float f54; };
struct Be1b4 { char p[0x2de8]; S1b4 sub; char q[0x2e84 - 0x2de8 - 0x58]; W1b4* m2e84; };
extern "C" char DAT_0055a66c[];
extern "C" void FUN_004ee744(void* w, int id, const char* name, float v);
extern "C" void FUN_004ec0dc(void* w, int id, const char* name, float v);
static inline void SetVal1b4(void* w, int id, float v) { FUN_004ec0dc(w, id, DAT_0055a66c, v); }
static inline void* Ctl1b4(Be1b4* b) { return b->m2e84->m4; }
extern "C" void FUN_0042e1b4(Ae1b4* a, Be1b4* b) {
    FUN_004ee744(Ctl1b4(b), a->m24, DAT_0055a66c, a->m4 * 0.017453292f);
    S1b4* s = &b->sub;
    float f = s->f54;
    void* w = Ctl1b4(b);
    int id = a->m24;
    if (f < 0.0f) SetVal1b4(w, id, a->mc);
    else SetVal1b4(w, id, a->m8);
}

// --- 0x513EB4: empty mask at +0x80 -> default path; else update the +0x84 object of every set bit and hand the lists to the owner (+4) if any
struct Oeb4 { int p0; void* owner; int p8[0x80 / 4 - 2]; u32 mask; void* objs[16]; };
extern "C" void FUN_0016d764(void* o, u32 i);
extern "C" void FUN_0016cc80(void* owner, void* objs, void* p8);
extern "C" void* FUN_0015558c();
extern "C" void FUN_0016c4c4(void* p);
extern "C" void FUN_00513eb4(Oeb4* o) {
    void* owner = o->owner;
    u32 m = o->mask;
    if (m == 0) {
        FUN_0016c4c4(FUN_0015558c());
        return;
    }
    u32 i = 0;
    do {
        if (m & 1) FUN_0016d764(o->objs[i], i);
        m >>= 1; i++;
    } while (m != 0);
    if (owner) FUN_0016cc80(owner, o->objs, o->p8);
}

// --- 0x5149B0: walk the node list at +0x134; type 0x100 always fires, types 0x200/0x201 and 0x202 (two separate cases
// with the same body in retail) fire only for nodes whose +0x28 key matches
struct N9b0 { char p0[0x20]; N9b0* next; int p24; int key; };
struct O9b0 { char p0[0x134]; N9b0* first; char p138[0x146 - 0x138]; u16 type; };
extern "C" void FUN_00155fb0(N9b0* n, int a);
extern "C" void FUN_005149b0(O9b0* o, int a, int key) {
    for (N9b0* n = o->first; n; n = n->next) {
        switch (o->type) {
        case 0x100: FUN_00155fb0(n, a); break;
        case 0x200: case 0x201:
            if (n->key == key) FUN_00155fb0(n, a);
            break;
        case 0x202:
            if (n->key == key) FUN_00155fb0(n, a);
            break;
        }
    }
}

// --- 0x5092F8: index of key in the list of 0x1C-byte entries (0 if absent), then switch that slot on in the
// registry entry with name hash 0x0ACDD457 (registry at root +0x578); the middle argument 1 is as in retail
struct E2f8 { int key; char p4[0x18]; };
struct L2f8 { char p0[8]; E2f8* e; u32 n; };
struct T2f8 { char p0[8]; void* tab; };
struct Reg2f8 { char p[1]; };
struct Root2f8 { char p0[0x578]; Reg2f8 reg; };   // registry at +0x578
extern "C" Root2f8* DAT_006fd854;
extern "C" T2f8* FUN_0012abf0(void* t, u32 hash, int z);
extern "C" void FUN_0056a984(void* t, int a, int idx, int v);
static inline void SetSlot2f8(int idx, int on) {
    void* reg = &DAT_006fd854->reg;
    T2f8* e = FUN_0012abf0(reg, 0x0acdd457, 0);
    FUN_0056a984(e->tab, 1, idx, on);
}
static inline int FindKey2f8(L2f8* l, int key) {
    int idx = 0;
    for (u32 i = 0; i < l->n; i++) {
        if (l->e[i].key == key) { idx = i; break; }
    }
    return idx;
}
extern "C" void FUN_005092f8(L2f8* l, int key) {
    SetSlot2f8(FindKey2f8(l, key), 1);
}

// --- 0x54CC5C: select this node (+0x224) after clearing the flag on the root's whole sibling chain, then play the cue for its kind (+0xAC: 0 -> 7, 2 -> 9)
struct Oc5c { char p0[0xac]; u8 kind; char pad[0x218 - 0xad]; Oc5c* parent; Oc5c* next; char p220[4]; u8 sel;
    // clear the selected flag on the root's whole sibling chain (as a member: `this` is known non-null, which
    // drops the loop guard on the no-parent path as in retail)
    void ClearAll() { Oc5c* r = this; while (r->parent) r = r->parent; for (; r; r = r->next) r->sel = 0; }
};
extern "C" void FUN_0013d0fc(Oc5c* o, int cue);
extern "C" void FUN_0054cc5c(Oc5c* o, int on) {
    if (!on) {
        o->sel = 0;
        return;
    }
    o->ClearAll();
    o->sel = 1;
    if (o->kind == 0) FUN_0013d0fc(o, 7);
    else if (o->kind == 2) FUN_0013d0fc(o, 9);
}

// --- 0x56B954: move a tree node under a new parent (unlink from the old parent's child list, push at the front of the new one)
struct T954 { T954* parent; T954* child; T954* next; };
static inline void Unlink954(T954* n) {
    T954* par = n->parent;
    if (par) {
        if (par->child == n) par->child = n->next;
        else { T954* c = par->child; while (c->next != n) c = c->next; c->next = n->next; }
        n->next = 0; n->parent = 0;
    }
}
extern "C" void FUN_0056b954(T954* n, T954* p) {
    if (n->parent == p) return;
    Unlink954(n);
    if (p) { n->parent = p; if (p->child) n->next = p->child; p->child = n; }
}

// --- 0x445578: clear the two flags, then copy each used slot's stored byte into the registry object of its entry
struct E445578 { u8 used; char p1[0xf]; void* handle; };
struct R445578 { char p0[0x15d]; u8 value; };
struct O445578 { char p0[0x44]; E445578* slots[0x30]; u8 values[0xf0]; u32 count; char p1f8[4]; u8 flagA; u8 flagB;
    void Reset() { flagA = 0; flagB = 0; } };
extern "C" R445578* FUN_0055ece4(void* registry, void* entry);
extern "C" char DAT_0077271c[];
extern "C" void FUN_00445578(O445578* o) {
    o->Reset();
    for (u32 i = 0; i < o->count; i++) {
        E445578* e = o->slots[i];
        if (e->used && e->handle) {
            R445578* r = FUN_0055ece4(DAT_0077271c, e->handle);
            if (r) r->value = o->values[i];
        }
    }
}

// --- 0x45B6CC: true if any of the 32 slot pairs (handles at +0x62c and +0x6ac) has a handle the manager no longer knows
struct O45b6cc { char p0[0x62c]; int first[0x20]; int second[0x20]; };
extern "C" int FUN_001188b0(void* manager, int handle);
extern "C" void* DAT_006fef00;
extern "C" int FUN_0045b6cc(O45b6cc* o) {
    int found = 0;
    for (u32 i = 0; i < 0x20; i++) {
        if (o->first[i]) {
            if (FUN_001188b0(DAT_006fef00, o->first[i]) == 0) { found = 1; break; }
            if (o->second[i]) {
                if (FUN_001188b0(DAT_006fef00, o->second[i]) == 0) { found = 1; break; }
            }
        }
    }
    return found;
}

// --- 0x39A418: hide the +0x18 and +0x14 widgets (stop via 0x118F38, then virtual +0x38 with 0), run the three resets on +0x18; returns 1
struct W39a; struct VT39a { char p[0x38]; void (*f38)(W39a*, int); }; struct W39a { VT39a* vt; };
struct I39a { char p[8]; W39a* w; };
extern "C" void FUN_00118f38(W39a* w);
struct H39a { int m0; I39a* m4;
    void SetShown(int on) { FUN_00118f38(m4->w); m4->w->vt->f38(m4->w, on); }
};
struct O39a418 { char p[0x14]; H39a* m14; H39a* m18; };
extern "C" void FUN_00387b00(H39a* h);
extern "C" void FUN_00387ed4(H39a* h);
extern "C" void FUN_00387d0c(H39a* h);
extern "C" int FUN_0039a418(O39a418* o) {
    o->m18->SetShown(0);
    o->m14->SetShown(0);
    FUN_00387b00(o->m18);
    FUN_00387ed4(o->m18);
    FUN_00387d0c(o->m18);
    return 1;
}

// --- 0x3A8750: in the state of virtual +0x54 (unless the id is 0x7BC2EA95 or the +0x4870 flag is set) or of virtual +0x58, switch to the +0x454c member via 0x3F4B30
struct O3a8750;
struct VT3a87 { char p[0x54]; int (*f54)(O3a8750*); int (*f58)(O3a8750*); };
struct O3a8750 { VT3a87* vt; char p[0x30 - 4]; int id; char q[0x454c - 0x34]; char x454c[0x4870 - 0x454c]; int m4870; };
extern "C" void FUN_003f4b30(O3a8750* o, void* p);
extern "C" void FUN_003a8750(O3a8750* o) {
    int id = o->id;
    int s = o->vt->f54(o);
    void* p = o->x454c;
    if (id == s) {
        if (o->id == 0x7bc2ea95) return;   // 0x7BC2EA95: state id that never switches
        if (o->m4870 != 0) return;
    } else {
        int id2 = o->id;
        int s2 = o->vt->f58(o);
        if (id2 != s2) return;
    }
    FUN_003f4b30(o, p);
}

// --- 0x432A4C: if 0x431420(o,0) and 0x430028(o,a,b,0,0,0) succeed and the global object exists, notify it (0x4680AC) when 0x46AC94 says so; returns 0
extern "C" int FUN_00431420(void* o, int x);
extern "C" int FUN_00430028(void* o, int a, int b, int c, int d, int e);
extern "C" int FUN_0046ac94(void* obj);
extern "C" void FUN_004680ac(void* p);
extern "C" void* DAT_006fd740;
extern "C" int FUN_00432a4c(void* o, int a, int b) {
    int result = 0;
    if (FUN_00431420(o, result) && FUN_00430028(o, a, b, 0, 0, 0)) {
        void** g = &DAT_006fd740;
        if (*g && FUN_0046ac94(*g)) FUN_004680ac(*g);
    }
    return result;
}

// --- 0x5948C0: append the entries of one type from src to dst; returns how many were copied
struct Entry5948c0 { u8 type; char rest[0x2b]; };   // 0x2c stride
extern "C" void FUN_00177ff8(void* dst, const void* src, u32 n);   // memcpy
struct List5948c0 { Entry5948c0 e[8]; u32 n; void Add(const Entry5948c0* s) { FUN_00177ff8(&e[n], s, 0x29); n++; } };
extern "C" int FUN_005948c0(List5948c0* src, List5948c0* dst, u8 type) {
    int copied = 0;
    for (u32 i = 0; i < src->n; i++) {
        if (src->e[i].type == type) {
            dst->Add(&src->e[i]);
            copied++;
        }
    }
    return copied;
}
