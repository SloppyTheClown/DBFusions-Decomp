// Small game functions matched by hand (hand batch b13d, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
// --- 0x496BF4 ---

// --- 0x496BF4: current slot (0x228-byte entries, index at +0x80D8) sub-object, 4 times
struct E6bf4 { char d[0x228]; };

struct O6bf4 { char p0[0x428c]; E6bf4 e[28]; char p7eec[0x80d8 - 0x7eec]; int idx; char p80dc; u8 busy; };

extern "C" void FUN_00177ff8(void* s, void* arg, int v);

extern "C" void FUN_004c432c(void* s);

extern "C" void FUN_00496bf4(O6bf4* o, void* arg) {
    if (o->busy) return;
    for (int j = 0; j < 4; j++) {
        if (arg) FUN_00177ff8(&o->e[o->idx], arg, 0x165);
        else FUN_004c432c(&o->e[o->idx]);
    }
}

// --- 0x4A333C ---

// --- 0x4A333C: shutdown sequence, then state change 0x24
struct O333c { char p0[8]; int m8; char pc[0x20 - 0xc]; int m20; };

struct G333c { char p0[0x75bc]; char s75bc[0x8438 - 0x75bc]; char s8438[4]; };

extern "C" void* DAT_006fbeec;

extern "C" G333c* DAT_006fdc24;

extern "C" void FUN_0048a118(void* g, int v);

extern "C" void FUN_004a4764(O333c* o);

extern "C" void FUN_00484f1c(void* g);

extern "C" void FUN_004a41c8(O333c* o, int v);

extern "C" void FUN_003758c0(void* p);

extern "C" void FUN_00375770(void* p, int v);

extern "C" void FUN_003b22a0(void* p, int v);

extern "C" void FUN_004a7e74(O333c* o, int s);

extern "C" void FUN_004a333c(O333c* o) {
    FUN_0048a118(DAT_006fbeec, o->m8);
    FUN_004a4764(o);
    FUN_00484f1c(DAT_006fbeec);
    FUN_004a41c8(o, o->m20);
    FUN_003758c0(DAT_006fdc24->s8438);
    FUN_00375770(DAT_006fdc24->s8438, 0);
    FUN_003b22a0(DAT_006fdc24->s75bc, 0);
    FUN_004a7e74(o, 0x24);
}

// --- 0x4B0A44 ---

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;

// --- 0x4B0A44: refresh the unit's speed (60 / fps), then test states 0x22 / 0x21
struct I0a44 { char p0[0x50c]; void* m50c; };

struct O0a44 { char p0[0x18]; I0a44* m18; };

extern "C" int DAT_006fed9c;

extern "C" void* FUN_0017047c(void* p);

extern "C" void FUN_0040ed30(void* p, float f, int v);

extern "C" int FUN_0058a318(void* p, int id);

extern "C" bool FUN_004b0a44(O0a44* o) {
    bool r = false;
    void* u = o->m18->m50c;
    FUN_0040ed30(FUN_0017047c(u), (float)(u32)(60 / DAT_006fed9c), 3);
    if (FUN_0058a318(FUN_0017047c(u), 0x22) || FUN_0058a318(FUN_0017047c(u), 0x21)) r = true;
    return r;
}

// --- 0x4B307C ---

// --- 0x4B307C: close, then detach + delete the 6 children
struct C07c { virtual ~C07c(); };

struct O07c {
    virtual ~O07c(); virtual void f2(); virtual void f3(); virtual void Close();
    char p4[0x550 - 4]; u8 open; char p551[3]; C07c* kids[6];
};

extern "C" void FUN_00537f44(void* o, void* kid);

extern "C" void FUN_004b307c(O07c* o) {
    if (!o->open) return;
    o->Close();
    for (int i = 0; i < 6; i++) {
        if (o->kids[i]) {
            FUN_00537f44(o, o->kids[i]);
            delete o->kids[i];
            o->kids[i] = 0;
        }
    }
    o->open = 0;
}

// --- 0x4B86BC ---

// --- 0x4B86BC: same with 17 children at +0x56C
struct O6bc {
    virtual ~O6bc(); virtual void f2(); virtual void f3(); virtual void Close();
    char p4[0x568 - 4]; u8 open; char p569[3]; C07c* kids[17];
};

extern "C" void FUN_004b86bc(O6bc* o) {
    if (!o->open) return;
    o->Close();
    for (int i = 0; i < 17; i++) {
        if (o->kids[i]) {
            FUN_00537f44(o, o->kids[i]);
            delete o->kids[i];
            o->kids[i] = 0;
        }
    }
    o->open = 0;
}

// --- 0x4C3B5C ---

// --- 0x4C3B5C: free the two attached handles (+0x9A8, +0xB18) and reset their objects
struct G5c { char p0[0x50c]; void* m50c; };

extern "C" G5c* DAT_006fd868;

extern "C" void FUN_00559480(void* m, int h);

extern "C" void FUN_001238a0(void* p);

extern "C" void FUN_0050fae4(void* p);

struct B5c { int p0; char m4[0x16c - 4]; int h; };

struct O5c { int p0; char m4[0x9a8 - 4]; int h; B5c b; };

extern "C" void FUN_004c3b5c(O5c* o) {
    if (o->h) {
        FUN_00559480(DAT_006fd868->m50c, o->h);
        o->h = 0;
        FUN_001238a0(o->m4);
    }
    B5c* b = &o->b;
    if (b->h) {
        FUN_00559480(DAT_006fd868->m50c, b->h);
        b->h = 0;
        FUN_0050fae4(b->m4);
    }
}

// --- 0x4C4288: pick an action code
struct X288;

typedef int (*Fn288)(X288* x, int a, int b, int c);

struct X288 { char p0[0x2c]; int* m2c; char p30[0x5c - 0x30]; Fn288 fn; };

// --- 0x4C7CB0 ---

// --- 0x4C7CB0: when in state 1, call slot 3 of the six panels
struct Pcb0 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void Update(); };

struct Ocb0 {
    char p0[4]; u8 state; char p5[0x160 - 5];
    Pcb0* a; char p164[0x2c0 - 0x164]; Pcb0* b; char p2c4[0x420 - 0x2c4]; Pcb0* c;
    char p424[0x584 - 0x424]; Pcb0* d; char p588[0x6e4 - 0x588]; Pcb0* e; char p6e8[0x844 - 0x6e8]; Pcb0* f;
};

extern "C" void FUN_004c7cb0(Ocb0* o) {
    if (o->state == 1) {
        o->a->Update(); o->b->Update(); o->c->Update();
        o->d->Update(); o->e->Update(); o->f->Update();
    }
}

// --- 0x4CAA1C ---

// --- 0x4CAA1C: close, then detach + delete all 36 children
struct Ca1c { virtual ~Ca1c(); };

struct Oa1c {
    virtual ~Oa1c(); virtual void f2(); virtual void f3(); virtual void Close();
    char p4[0x50c - 4]; u8 open; char p50d[3]; Ca1c* kids[36];
};

extern "C" void FUN_004caa1c(Oa1c* o) {
    if (!o->open) return;
    o->Close();
    for (int i = 0; i < 36; i++) {
        FUN_00537f44(o, o->kids[i]);
        delete o->kids[i];
        o->kids[i] = 0;
    }
    o->open = 0;
}

// --- 0x4E17F0 ---

// --- 0x4E17F0: if the current page (0x18-byte entries at +0x430, idx +0x508) has a handler, forward; else reset 3 parts
extern "C" void FUN_00537fe8(void* o);

extern "C" void FUN_004c3fac(void* p);

struct K7f0b {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
};

struct E7f0 { K7f0b* k; char p4[0x14]; };

struct O7f0 { char p0[0x430]; E7f0 e[(0x508 - 0x430) / 0x18]; int idx; u8 open; char p50d[0x530 - 0x50d];
              char a[0x6fc - 0x530]; char b[0x72c - 0x6fc]; char c[4]; };

extern "C" void FUN_004e17f0(O7f0* o) {
    if (o->open) {
        K7f0b* k = o->e[o->idx].k;
        if (k) { k->v10(); return; }
        FUN_00537fe8(o);
        FUN_004c3fac(o->a);
        FUN_004c3fac(o->b);
        FUN_004c3fac(o->c);
    }
}

// --- 0x4ECBAC ---

// --- 0x4ECBAC: add v to the id list at +0x41C (count +0x418) unless already present
struct Ocbac { char p0[0x418]; u32 n; int ids[1]; };

extern "C" void FUN_004ecbac(Ocbac* o, int v) {
    for (u32 i = 0; i < o->n; i++)
        if (o->ids[i] == v) return;
    o->ids[o->n] = v;
    o->n++;
}

// --- 0x497D84 ---

struct V4d84 { float x, y, z, w; };

struct Ed84 { char p0[0x1b4]; u8 b[2]; char p1b6[2]; float f[2]; V4d84 v[2]; char rest[0x228 - 0x1e0]; };

struct Od84 { char p0[0x428c]; Ed84 e[28]; char p7eec[0x80d8 - 0x7eec]; int idx; char p80dc; u8 busy; };

extern "C" void FUN_00497d84(Od84* o, int k, u8 b, float f, const V4d84& v) {
    if (o->busy) return;
    o->e[o->idx].b[k] = b;
    o->e[o->idx].f[k] = f;
    float x = v.x, y = v.y, z = v.z, w = v.w;
    V4d84* d = &o->e[o->idx].v[k];
    d->x = x; d->y = y; d->z = z; d->w = w;
}

// --- 0x495C4C ---

struct T5c4c { char p0[0xec]; float fec; float ff0; };

struct O5c4c { int p0; T5c4c* m4; };

struct M5c4c { u16 code; short m2; int m4; int m8; };

extern "C" void FUN_005126c0(T5c4c* t, int v);

extern "C" int FUN_00495c4c(O5c4c* o, const M5c4c& m) {
    u16 code = m.code;
    u32 kind = code >> 8;
    u32 sub = code & 0xff;
    if (kind < 0x10 && kind == 6 && sub == 1) {
        const M5c4c* p = &m;
        if (p->m2 >= 0) FUN_005126c0(o->m4, p->m2);
        if (p->m4 >= 0) { float f = (float)p->m4; T5c4c* t = o->m4; t->fec = f; }
        if (p->m8 >= 0) { float f = (float)p->m8; T5c4c* t = o->m4; t->ff0 = f; }
    }
    return 0;
}

// --- 0x4ADCCC ---

struct S0cc { float v; };

struct E0cc { char p0[0x34]; S0cc s; char rest[0x48 - 0x38]; };

struct G0cc { E0cc e[10]; };

extern "C" G0cc* DAT_006fbf94;

extern "C" void FUN_0055bd60(S0cc* s, float f);

static inline bool Running0cc(S0cc* s) { return s->v > 0.0f; }

extern "C" bool FUN_004adccc(float t) {
    G0cc* g = DAT_006fbf94;
    if (!g) return false;
    bool r = false;
    for (int i = 0; i < 10; i++) {
        if (Running0cc(&g->e[i].s)) { FUN_0055bd60(&g->e[i].s, t * (1.0f / 30.0f)); r = true; }
    }
    return r;
}

// --- 0x4BC1FC ---

struct Ec1fc { void* m0; char p4[0x10]; int a[2]; int b[2]; };

struct Gc1fc { int p0; Ec1fc e[4]; };

extern "C" Gc1fc* DAT_006fbf80;

extern "C" void FUN_0049b6c8(void* g, int a, int b);

extern "C" void FUN_004c530c(Ec1fc* e);

extern "C" void FUN_004bc1fc() {
    Gc1fc* g = DAT_006fbf80;
    if (!g) return;
    for (int i = 0; i < 4; i++) {
        if (g->e[i].m0) {
            for (int j = 0; j < 2; j++) FUN_0049b6c8(DAT_006fbeec, g->e[i].a[j], g->e[i].b[j]);
            FUN_004c530c(&g->e[i]);
        }
    }
}

// --- 0x4DF3D0 ---

struct K3d0 { virtual ~K3d0(); };

struct O3d0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Close();
    char p4[0x50c - 4]; u8 open; char p50d[3]; K3d0* kids[8];
};

extern "C" void FUN_004df3d0(O3d0* o) {
    if (o->open) {
        o->Close();
        for (int i = 0; i < 8; i++) {
            FUN_00537f44(o, o->kids[i]);
            delete o->kids[i];
            o->kids[i] = 0;
        }
        o->open = 0;
    }
}

// --- 0x4F33FC ---

// counters / 0x4F375C / 0x4F38C0 / 0x4F393C: save-data counters (u32 at save+0x327C), capped at 999,999,999
struct Save3fc { char p0[0x327c]; u32 counters[1]; };

struct Gcdf4 { char p0[0x4988]; Save3fc* save; };

extern "C" Gcdf4* DAT_006fcdf4;

struct Gd80c { char p0[0x325]; u8 dirty; };

extern "C" Gd80c* DAT_006fd80c;

static inline u32* Counters() { return DAT_006fcdf4->save->counters; }

static inline void MarkDirty() { if (DAT_006fd80c) DAT_006fd80c->dirty = 1; }

static inline void ClampCounter(int i) {
    u32* c = Counters();
    c[i] = c[i] > 999999999u ? 999999999u : c[i];   // 0x3B9AC9FF
}

extern "C" void FUN_004f33fc(int i, u32 add) {
    u32* c = Counters();
    if (add) MarkDirty();
    c[i] += add;
    ClampCounter(i);
}

// --- 0x4F375C ---

// noinline: 0x4F3718 below only gets retail's str lr frame with this callee visible (c15j gs list 44).
extern "C" __attribute__((noinline)) void FUN_004f375c(int i, u32 v) {
    u32* c = Counters();
    if (c[i] != v) MarkDirty();
    c[i] = v;
    ClampCounter(i);
}

// --- 0x4F38C0 ---

extern "C" void FUN_004f38c0(int i, u32 v) {
    u32* c = Counters();
    if (c[i] < v) {
        MarkDirty();
        c[i] = v;
        ClampCounter(i);
    }
}

// --- 0x4F393C ---

extern "C" void FUN_004f393c(int i, u32 v) {
    u32* c = Counters();
    if (c[i] == 0 || c[i] > v) {
        MarkDirty();
        c[i] = v;
        ClampCounter(i);
    }
}

// --- 0x4EAD60 ---

// --- 0x4EAD60: usable (slot 27) and target valid, and distance (slot 26) < 1 + 0.5 * reach (+0x258)
extern "C" int FUN_0048d890(int k);

struct Od60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual float Distance(int k); virtual bool Usable();
    char p4[0x258 - 4]; float reach;
};

extern "C" bool FUN_004ead60(Od60* o, int k) {
    if (!o->Usable()) return false;
    if (!FUN_0048d890(k)) return false;
    float d = o->Distance(k);
    float lim = 1.0f + o->reach * 0.5f;
    return d < lim;
}

// --- 0x4F3718: reset save counters 0x1A..0x1E to zero (last call is a tail call)
extern "C" void FUN_004f3718() {
    FUN_004f375c(0x1a, 0);
    FUN_004f375c(0x1b, 0);
    FUN_004f375c(0x1c, 0);
    FUN_004f375c(0x1d, 0);
    FUN_004f375c(0x1e, 0);
}
