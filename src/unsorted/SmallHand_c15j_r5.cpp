// Game functions matched by hand (batch c15j, near-miss retry r5, 2026-12-13, armcc 5.04).
// gs r5: old near misses re-done with the newer spelling rules (armcc 5.04). All MATCH.
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;

// Shared lookup: FUN_0012abf0(table, hash, 0) returns a record whose +8 word is a payload pointer.
struct Rec12abf0 { char p0[8]; void* p8; };
extern "C" Rec12abf0* FUN_0012abf0(void* t, u32 hash, int z);
extern "C" char* DAT_006fd854;

// --- 0x495BB4: reset/copy/keep the scale of entry i, then rescale it by new/old product
struct E5bb4 { float x, y, z; };
struct O5bb4 { char p0[0x9234]; E5bb4 e[4]; };
extern "C" void FUN_00494ef4(O5bb4* o, int i, float f);
extern "C" void FUN_00495bb4(O5bb4* o, int i, int mode) {
    float inv = 1.0f / (o->e[i].y * o->e[i].z);
    if (mode == 0) { o->e[i].x = 1.0f; o->e[i].y = 1.0f; o->e[i].z = 1.0f; }
    else if (mode == 1) *(int*)&o->e[i].y = *(int*)&o->e[i].x;  // bit copy (retail ldr/str, no vfp)
    else if (mode == 2) o->e[i].z = 1.0f;
    float now = o->e[i].y * o->e[i].z; FUN_00494ef4(o, i, inv * now);
}

// --- 0x3D87F8: on state 2 with both global flags set, reset and fire the 0x4888 member, then update
struct O87f8 { u8 p0[0x2c]; u8 b2c; };
extern "C" int FUN_003c413c(void* p);
extern "C" void FUN_00373194(void* o);
extern "C" void FUN_00372f08(void* p, int a, u32 hash);
extern "C" void FUN_003f2a54(void* o, u32 hash, void* r, int k);
extern "C" void FUN_003744b8(void* p);
extern "C" void FUN_003f3494(void* o);
struct G87fj { u8 a[0x268c]; u8 b268c; u8 p[0xf]; u8 b269c; };
extern "C" G87fj* DAT_006fd7e8;
extern "C" void FUN_003d87f8(O87f8* o) {
    if (FUN_003c413c((char*)o + 0x88) == 0 && o->b2c == 2) {
        G87fj* g = DAT_006fd7e8; u8* q = &g->b269c; if (g->b268c && *q) {
            u32 z = 0;
            FUN_00373194((u8*)o + 0x4888);
            u8* b = (u8*)o + 0x4888;
            *b = 5;
            FUN_00372f08(b, z, 0x06d109bc);         // name hash (retail literal)
            FUN_003f2a54(o, 0x3ff5896c, b, 1);      // event hash (retail literal)
            ((u8*)o)[0x8ce4] = 1;
        }
    }
    FUN_003744b8((char*)o + 0x4514);
    FUN_003f3494(o);
}

// --- 0x506C20: remove row k of a 5-row table (0x11c bytes each) by shifting the rest down, clear the last
struct Row { char b[0x11c]; };
extern "C" void* memset(void*, int, unsigned);
extern "C" void FUN_002fef5c(void* d, const void* s, u32 n);
extern "C" void FUN_00506c20(void* self, u32 k) {
    char* g = DAT_006fd854;
    Row* e = &((Row*)FUN_0012abf0(g + 0x5b0, 0x234bb7b4, 0)->p8)[k];  // table hash (retail literal)
    if (k < 4) {
        int n = 5 - k;
        for (int i = 1; i < n; i++) {
            Row* s = e + 1;
            FUN_002fef5c(e, s, sizeof(Row));
            e++;
        }
    }
    memset(e, 0, sizeof(Row));
}

// --- 0x5093C0: find key in the list (index 0 if absent) and ask the table about it
struct E2f8 { int key; char p4[0x18]; };
struct L2f8 { char p0[8]; E2f8* e; u32 n; };
extern "C" int FUN_0056aa24(void* t, int a, int idx);
extern "C" bool FUN_005093c0(L2f8* l, int key) {
    int idx = 0, i = 0;
    while ((u32)i < l->n) {
        if (l->e[i].key == key) { idx = i; break; }
        ++i;
    }
    char* g = DAT_006fd854;
    u8 r = FUN_0056aa24(FUN_0012abf0(g + 0x578, 0x0acdd457, 0)->p8, 1, idx); return r != 0;  // table hash (retail literal)
}

// --- 0x3DA8E4: bind two child widgets to their named resources and reset state
struct Vt8e4 { void* p0[14]; void (*f38)(void* o, int v); };
struct Ob8e4 { Vt8e4* vt; };
struct Ch8e4 { int p0; int p4; Ob8e4* f8; };
struct O8e4 { u8 p0[0x8c]; Ch8e4* c8c; u8 p90[0x1c]; Ch8e4* cac; u8 pb0[0x452c-0xb0]; u8 b452c; u8 p452d[0x4558-0x452d]; int f4558; };
struct Hd8e4 { u8 p[0x5c]; int f5c; };
struct G8e4 { int p0; Hd8e4* f4; };
extern "C" int FUN_003f2f10(void* o, u32 hash);
extern "C" void FUN_003ac658(void* a, int n);
extern "C" void FUN_00118f38(void* n);
extern "C" void FUN_00389234(void* a, int v);
extern "C" void FUN_003ac7b4(void* a, int n);
extern "C" void FUN_003891f4(void* a, int v);
extern "C" G8e4 DAT_006fdfd4;
static inline void Unb8e4(Ch8e4** pc, int v) { FUN_00118f38((*pc)->f8); (*pc)->f8->vt->f38((*pc)->f8, v); }
extern "C" void FUN_003da8e4(O8e4* o) {
    FUN_003ac658((char*)o + 0x88, FUN_003f2f10(o, 0x617a4cbc));   // resource hash (retail literal)
    Unb8e4(&o->c8c, 0);
    FUN_00389234((char*)o + 0x90, DAT_006fdfd4.f4->f5c);
    FUN_003ac7b4((char*)o + 0xa8, FUN_003f2f10(o, 0x167d7c2a));   // resource hash (retail literal)
    Unb8e4(&o->cac, 0);
    FUN_003891f4((char*)o + 0xb0, DAT_006fdfd4.f4->f5c);
    o->b452c = 1;
    o->f4558 = 0;
}

// --- 0x39C864: first entry the checker rejects: 1 if its w4 is set, else look up its w0
extern "C" void* FUN_001534a0(void* unused, void* source);  // reads only its second argument
extern "C" int FUN_00303144(void* g, void* e);
extern "C" int DAT_006fef00;
extern "C" int FUN_001188b0(int a, int b);
struct Ent2_c864 { int w0; int w4; u8 f8[4]; u8 f0c[0x44]; };   // 0x50 bytes (retail i*5<<4)
struct Obj2_c864 { u8 p0[8]; u32 n8; Ent2_c864* arr; };
extern "C" int FUN_0039c864(Obj2_c864* o, void* source) {
    void* g = FUN_001534a0(o, source);
    for (u32 i = 0; i < o->n8; i++) {
        if (!FUN_00303144(g, o->arr[i].f0c)) {
            if (o->arr[i].w4) return true;
            int v = DAT_006fef00;
            return FUN_001188b0(v, o->arr[i].w0);
        }
    }
    return 0;
}

// --- 0x40D0D8: change slot idx's id/flag, then count the id in the 7-entry tally
struct Ob0d8 { u8 pad[0xac]; u16 a[7]; u8 c[7]; u8 n; u16 w[7]; u8 b[8]; };
struct Id0d8 { u8 pad[8]; int v; };
extern "C" Id0d8* FUN_0059175c(void* p);
extern "C" void FUN_0040cac8(void* o, int v);
extern "C" void FUN_0042e6c8(void* p, int v);
extern "C" int FUN_00590bfc(void* p);
extern "C" void FUN_0042a924(void* p, int v);
extern "C" void FUN_0040cd84(void* o);
static inline void Tally0d8(Ob0d8* p, int id) {
    u32 i;
    for (i = 0; i < p->n; i++) {
        if (FUN_00590bfc(&p->a[i]) == id) { p->c[i]++; return; }
    }
    FUN_0042a924(&p->a[p->n], id);
    p->c[p->n] = 1;
    p->n++;
}
extern "C" void FUN_0040d0d8(Ob0d8* o, u32 idx, int v, u8 flag) {
    FUN_0040cac8(o, FUN_0059175c(&o->w[idx])->v);
    FUN_0042e6c8(&o->w[idx], v);
    o->b[idx] = flag;
    Tally0d8(o, FUN_0059175c(&o->w[idx])->v);
    FUN_0040cd84(o);
}

// --- 0x4C4288: pick an input code (0xc0 / callback value / 0x41 / 0x3d)
struct X288;
typedef int (*Fn288)(X288* x, int a, int b, int c);
struct X288 { char p0[0x2c]; int* m2c; char p30[0x5c - 0x30]; Fn288 fn; };
struct O288 { char p0[0x13c]; X288* x; };
extern "C" int FUN_004c4288(O288* o, int a, int b, int c, float f) {
    int r = 0x3d;                 // default code (retail mov r0,#0x3d)
    if (a) r = 0xc0;
    else if (b) {
        X288* x = o->x;
        int z = 0;
        if (x->fn) return x->fn(x, z, *x->m2c, 1);
        return *x->m2c;
    } else if (c || (f < 0.0f ? -f : f) < 1.0f) r = 0x41;
    return r;
}

// --- 0x3CECC4: set the mode value; on change re-apply it to both sub-objects and refresh
struct Ocecc4;
struct VtCecc4 { void* p0[2]; void (*f8)(Ocecc4*); void (*fc)(Ocecc4*); };
struct Ocecc4 { VtCecc4* vt; int p4; char sub8[0x344 - 8]; char sub344[0x380 - 0x344]; int f380; int f384; };
extern "C" int FUN_0059012c(int a, int v);
extern "C" void FUN_003e8d74(void* p);
extern "C" void FUN_003bbe24(void* p, int v, int r);
extern "C" void FUN_003bb95c(void* p);
extern "C" void FUN_003e9228(void* p, int v);
static inline void Apply_cecc4(Ocecc4* o, int v) {
    int r = FUN_0059012c(o->f380, v);
    if (r) { FUN_003e8d74(o->sub344); FUN_003bbe24(o->sub8, v, r); }
    else { FUN_003bb95c(o->sub8); FUN_003e9228(o->sub344, v); }
}
extern "C" void FUN_003cecc4(Ocecc4* o, int v) {
    if (o->f384 == v) return;
    o->f384 = v;
    Apply_cecc4(o, o->f384);
    o->vt->f8(o);
    o->vt->fc(o);
}
