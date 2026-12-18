// c15k list 62: second-pass hand matches
// list 62: armcc 5.04 matches
typedef unsigned int u32;

// --- 0x50FA60: attach an image, refit, and bind its texture to slot 0 of the owner's material
extern "C" void FUN_0013787c(int tex, int slot, int storedTex);
struct Ima60 { char p0[0x20]; int tex; };
struct Mata60 {
    char p0[0x80];
    u32 used;   // +0x80: one bit per bound slot
    int tex[4]; // +0x84: texture per slot (count is a guess, only slot 0 seen)
    void SetTexture(int slot, int t) {
        tex[slot] = t;
        if (t) {
            used |= 1 << slot;
            FUN_0013787c(t, slot, tex[slot]);
        } else {
            used &= ~(1 << slot);
        }
    }
};
struct Owna60 { char p0[0x98c]; Mata60* mat; };
struct Oa60 { char p0[4]; Ima60* img; Owna60* owner; char pc[0x150 - 0xc]; int override; };
extern "C" void FUN_0016d054(Oa60* o);
extern "C" void FUN_0050f35c(Oa60* o);
extern "C" void FUN_0050fa60(Oa60* o, Ima60* img) {
    if (!img) return;
    if (o->img) FUN_0016d054(o);
    o->img = img;
    FUN_0050f35c(o);
    if (o->override) return;
    Mata60* m = o->owner->mat;
    m->SetTexture(0, o->img->tex);
}

// --- 0x48f1b0: pick one of two light parameter sets by a flag query on the owner, clear the dirty byte
typedef unsigned char u8;
struct T8f {
    char p0[0x34]; float f34; float f38, f3c, f40;
    void SetA(float a) { f34 = a; }
    void SetB(float x, float y, float z) { f38 = x; f3c = y; f40 = z; }
};
struct U8f { char p0[0x70]; T8f* t; };
struct V8f { char p0[0x138]; U8f* u; };
struct O8f { int f0; V8f* v; char p8[0x1254 - 8]; u8 dirty; };
extern "C" int FUN_00592e1c(V8f* v, int a);
extern "C" void FUN_0048f1b0(O8f* o) {
    if (FUN_00592e1c(o->v, 1)) {
        T8f* t = o->v->u->t;
        t->SetA(20.0f);
        o->v->u->t->SetB(1.0f, 0.1f, 0.1f);
    } else {
        T8f* t = o->v->u->t;
        t->SetA(1.0f);
        o->v->u->t->SetB(40.0f, 0.5f, 0.5f);
    }
    o->dirty = 0;
}

typedef unsigned short u16;
// --- 0x4f2a78 / 0x4f2b04: show / hide the widget: run the show/hide step, then set the visible flag on its own handle and on its 4 named child parts
struct Pair_f2a78 { int a; int b; };
struct Node_f2a78 { u8 pad[0xb4]; Pair_f2a78 handle; };
extern "C" u32 DAT_005e29a0[4]; // name hashes of the 4 child parts
extern "C" void FUN_00515220(void* o, int mask);
extern "C" void FUN_005154f8(void* o, int mask);
extern "C" void FUN_00500d00(Pair_f2a78 handle, int visible);
extern "C" Node_f2a78* FUN_0010e2e4(void* parent, u32 key);
struct Obj_f2a78 {
    u8 pad0[0xdc]; Pair_f2a78 handle; u8 pad1[0x140 - 0xe4]; u16 shown; u16 h142; u16 h144; u16 flags; void* child148;
    void SetVisible(int visible) {
        FUN_00500d00(handle, visible);
        if (flags & 0x200) { // 0x200: has child parts
            void* c = child148;
            if (c != 0) {
                for (u32 i = 0; i < 4; i++) {
                    Node_f2a78* n = FUN_0010e2e4(c, DAT_005e29a0[i]);
                    if (n != 0) {
                        Pair_f2a78 h = n->handle;
                        FUN_00500d00(h, visible);
                    }
                }
            }
        }
    }
};
extern "C" void FUN_004f2a78(Obj_f2a78* o, int mask) {
    if (o->shown != 0) {
        FUN_00515220(o, mask);
        o->SetVisible(1);
    }
}
extern "C" void FUN_004f2b04(Obj_f2a78* o, int mask) {
    if (o->shown == 0) {
        FUN_005154f8(o, mask);
        o->SetVisible(0);
    }
}

// --- 0x5228C8: set up a view over a resource header: section pointers from the header's self-relative offsets
struct E16 { int a[4]; }; // 16-byte entry
struct Sub5228 { int p0; int p4; int p8; int pc; int skip; };
struct Sec5228 {
    int p0; int subOffset; int p8; int entriesOffset;
    Sub5228* Sub() { return (Sub5228*)((char*)this + subOffset); }
    E16* Entries() { return (E16*)((char*)this + entriesOffset); }
};
struct Hdr5228 {
    int p0; int p4; int p8; int oc; int o10; int o14; int p18; int secOffset; int o20;
    Sec5228* Sec() { return (Sec5228*)((char*)this + secOffset); }
    char* At(int off) { return (char*)this + off; }
};
struct View5228 { Hdr5228* h0; Hdr5228* h4; E16* first; Sec5228* sec; Sub5228* sub; char* p14; char* p18; char* p1c; char* p20; char* p24; char* p28; };
extern "C" void FUN_005228c8(View5228* v, Hdr5228* h) {
    v->h0 = h;
    v->h4 = h;
    Sec5228* s = h->Sec();
    v->sec = s;
    Sub5228* b = s->Sub();
    v->sub = b;
    v->first = h->Sec()->Entries() + b->skip;
    v->p14 = h->At(h->o14);
    char* p = h->At(h->oc);
    v->p20 = p;
    p += 4;
    v->p24 = p;
    v->p28 = h->At(h->o10);
    p = h->At(h->o20);
    v->p18 = p;
    p += 4;
    v->p1c = p;
}
