// Game functions matched by hand (batch c16a, 2026-12-17), armcc 5.04: 0x51B964 - 0x5AAEE0.
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef unsigned long long u64;

// --- 0x51B964: apply a value to every active entry whose flags match the mask
struct Entry51c { u32 flags; u8 p4[0xe]; u8 on; u8 p13[0x85]; };
struct Group51c { int f0; Entry51c* e; int n; u8 pc[0x18]; };
struct O51c { u8 p0[8]; Group51c* g; int n; };
extern "C" void FUN_0016e3f0(Entry51c* e, int v);
extern "C" void FUN_0051b964(O51c* o, u32 mask, int v) {
    for (int i = 0; i < o->n; i++) {
        Group51c* g = &o->g[i];
        int n = g->n;
        for (int j = 0; j < n; j++) {
            Entry51c* e = &g->e[j];
            if ((e->flags & mask) && e->on) FUN_0016e3f0(e, v);
        }
    }
}

// --- 0x52CA78: start state a, or state 0 when the current one is 0x12
struct O52c { u8 p0[0x10]; int f10; };
extern "C" void FUN_0052caa0(O52c* o, int a, int b, int c);
extern "C" void FUN_0052ca78(O52c* o, int a) {
    if (o->f10 != 0x12) FUN_0052caa0(o, a, 6, 4);
    else FUN_0052caa0(o, 0, 0, 0);
}

// --- 0x53D204: update, plus the sub-object when flag 1 is set
struct O53d { u8 p0[0x1c8]; u8 sub[0x318]; u8 flags; };
extern "C" void FUN_0053eb00(O53d* o);
extern "C" void FUN_005436d0(void* p);
extern "C" void FUN_0053d204(O53d* o) { FUN_0053eb00(o); if (o->flags & 1) FUN_005436d0(o->sub); }

// --- 0x554F5C / 0x5552A8: copy a vector as three words (like its neighbour 0x554F40)
struct Words554 { int x, y, z; };
struct O554 { u8 p0[0x80]; Words554 v; };
extern "C" void FUN_00554f5c(O554* o, const Words554* v) {
    o->v.x = v->x;
    o->v.y = v->y;
    o->v.z = v->z;
}
struct O555 { u8 p0[0x70]; Words554 v; u8 b7c; };
extern "C" void FUN_005552a8(O555* o, const Words554* v, u8 b) {
    o->v.x = v->x;
    o->v.y = v->y;
    o->v.z = v->z;
    o->b7c = b;
}

// --- 0x559F8C: destructor: own vtable, the task list at +0x20, then the base
extern "C" int DAT_006dfeac;
extern "C" void FUN_0051c388(void* w);
extern "C" void* FUN_00516a10(void* o);
struct O559 { int* vt; u8 p4[0x1c]; u8 tasks[4]; };
extern "C" void* FUN_00559f8c(O559* o) { o->vt = &DAT_006dfeac; FUN_0051c388(o->tasks); return FUN_00516a10(o); }

// --- 0x568550 / 0x568B34: run when there are entries / release the attached object
struct O568 { u8 p0[0x104]; void* f104; u8 p108[0x8c]; int n; };
extern "C" void FUN_005601d8(O568* o);
extern "C" void FUN_00568550(O568* o) { if (o->n > 0) FUN_005601d8(o); }
extern "C" void FUN_00512920(void* p);
extern "C" void FUN_00568b34(O568* o) { if (o->f104) FUN_00512920(o->f104); o->f104 = 0; }

// --- 0x56CDB8 / 0x56CE28: when idle, pick entry i to hide (shown, not locked) / to show (on, not shown, not locked)
struct Entry56c { u8 on; u8 shown; u8 locked; u8 p3[0x2b5]; };
struct O56c {
    int state; int f4; Entry56c* e; int n; int f10; int cur; int sub; u8 p1c[2]; u8 b1e;
    bool Idle() const {
        if (state == 0 || state == 9) return true;
        return state == 10 && sub == 0;
    }
};
extern "C" void FUN_0056ceac(O56c* o);
extern "C" void FUN_0056cfdc(O56c* o);
extern "C" void FUN_0056cdb8(O56c* o, int i) {
    if (!o->Idle()) return;
    if (i >= 0 && i < o->n && o->e[i].shown && !o->e[i].locked) {
        o->cur = i;
        FUN_0056ceac(o);
    }
}
extern "C" void FUN_0056ce28(O56c* o, int i) {
    if (!o->Idle()) return;
    if (i >= 0 && i < o->n && o->e[i].on && !o->e[i].shown && !o->e[i].locked) {
        o->cur = i;
        FUN_0056cfdc(o);
    }
}

// --- 0x56F6C4: release all entries, last one first
struct O56f { u8 p0[0x54]; int f54; u8 p58[8]; u8 (*entries)[8]; int n; };
extern "C" void FUN_002a9330(int a, int b, void* c);
extern "C" void FUN_0056f6c4(O56f* o) {
    while (o->n > 0) {
        o->n--;
        FUN_002a9330(o->f54, 0, o->entries[o->n]);
    }
}

// --- 0x5727DC: store both and open, 0 without data
struct O572 { void* a; int b; };
extern "C" int FUN_00597c34(O572* o, void* a, int b);
extern "C" int FUN_005727dc(O572* o, void* a, int b) {
    o->a = a;
    o->b = b;
    if (!a) return 0;
    return FUN_00597c34(o, a, b);
}

// --- 0x5779DC: load file i by one of the two path tables
struct Entry577 { u8 p0[0x48]; };
struct O577 { u8 p0[8]; Entry577 e[1]; };
extern "C" const u16* FUN_0057bf28(int i);
extern "C" const u16* FUN_0057a8a4(int i);
extern "C" int FUN_005776c0(Entry577* e, int i, const u16* path, int d);
extern "C" int FUN_00577a3c(Entry577* e, int i, const u16* path, int d);
extern "C" int FUN_005779dc(O577* o, int i, int flag, int d) {
    Entry577* e = &o->e[i];
    if (flag) return FUN_005776c0(e, i, FUN_0057bf28(i), d);
    return FUN_00577a3c(e, i, FUN_0057a8a4(i), d);
}

// --- 0x577B78: allocate (once) and set up the buffer for n entries
struct Alloc577 { virtual void* Alloc(u32 size, int align); };
struct Heap577 { Alloc577* a; };
struct O57b { Heap577* heap; int f4; int n; u8 pc[0x28]; void* buf; u32 size; u32 extra; u8 f40[4]; };
extern "C" u32 FUN_00572710(int n, int extra);
extern "C" void FUN_00572720(void* o, void* buf, u32 size, int n, int a);
extern "C" void FUN_00577b78(O57b* o) {
    if (o->n > 0) {
        o->size = FUN_00572710(o->n, 0);
        if (!o->buf) {
            o->extra = FUN_00572710(o->n, 0xffff);
            o->buf = o->heap->a->Alloc(o->size, 0x20);
        }
        FUN_00572720(o->f40, o->buf, o->size, o->n, 0);
    }
}

// --- 0x593944: forward with the first value in percent and our own scale as the last one
extern "C" void FUN_00589748(void* p, int n, float a, float b, float c, float d, float scale);
struct Scale593 { float value; float Get() const { return value; } };
struct O5939 { u8 p0[0x3bd4]; void* target; u8 p1[0x38]; Scale593 scale; };
extern "C" void FUN_00593944(O5939* o, int n, float a, float b, float c, float d) {
    FUN_00589748(o->target, n, a * 0.01f, b, c, d, o->scale.Get());
}

// --- 0x593B08: query our own sub-object, or the parent's when linked
extern "C" int FUN_0059406c(void* p);
struct O593b { u8 p0[0x3b60]; O593b* parent; u8 p1[4]; bool linked; u8 p2[0x7b]; void* sub; };
extern "C" int FUN_00593b08(O593b* o) {
    if (o->linked) return FUN_0059406c(o->parent->sub);
    else return FUN_0059406c(o->sub);
}

// --- 0x594C04: is either count positive
struct O594 { u8 p0[0xf0]; int ff0; int ff4; };
extern "C" int FUN_00594c04(O594* o) { return o->ff0 > 0 || o->ff4 > 0; }

// --- 0x596504: the signed byte at +0x16 when +0x11 is set, else 0
struct O596 { u8 p0[0x11]; u8 b11; u8 p12[4]; signed char b16; };
extern "C" int FUN_00596504(O596* o) { return o->b11 ? o->b16 : 0; }

// --- 0x59754C: entry i, or null when out of range or not ready
struct Entry597 { u8 p0[0x2b8]; };
struct O597 { int state; int f4; Entry597* e; int n; int f10; int f14; int sub; };
extern "C" Entry597* FUN_0059754c(O597* o, int i) {
    if (o->state == 10 && o->sub == 0) return 0;
    if (i < 0 || i >= o->n) return 0;
    return &o->e[i];
}

// --- 0x5AAEC0 / 0x5AAEE0: query the object of a handle (-1 if none) / set its field +0x64
struct O5aa { u8 p0[0x64]; int f64; };
extern "C" O5aa* FUN_001d9c3c(int h);
extern "C" int FUN_005aba80(O5aa* o);
extern "C" int FUN_005aaec0(int h) { O5aa* o = FUN_001d9c3c(h); if (!o) return -1; return FUN_005aba80(o); }
extern "C" void FUN_005aaee0(int h, int v) { O5aa* o = FUN_001d9c3c(h); if (o) o->f64 = v; }
