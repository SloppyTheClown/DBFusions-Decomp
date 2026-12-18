// Game functions matched by hand (batch c16a, 2026-12-17), armcc 5.04: 0x491920 - 0x51B1F4,
// plus 0x56CEAC / 0x56CFDC (kept out of SmallHand_c16a_4.cpp, which has their callers).
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef unsigned long long u64;

// --- 0x491920: table byte for our row and slot
extern "C" void* DAT_006fcdf4;
extern "C" u8 FUN_0046e4a4(void* o, int i, int j);
struct O4919 { u8 p0[0x858]; signed char row; u8 p1[3]; int slot; };
extern "C" u8 FUN_00491920(O4919* o) {
    int slot = o->slot;
    return FUN_0046e4a4(DAT_006fcdf4, o->row, slot);
}

// --- 0x4F57E8: apply a value to the current sound, if it is still playing
extern "C" void* DAT_006fef08;
extern "C" void* FUN_00156104(void* t, int id);
extern "C" void FUN_0016e598(void* p, float f, int b);
struct Slot4f5 { int f0; int id; u8 p8[0x10]; };
struct O4f5 { Slot4f5 s[4]; u8 p60[4]; int cur; };
extern "C" void FUN_004f57e8(O4f5* o, float f, int a) {
    if (o->cur >= 0) {
        void* r = FUN_00156104(DAT_006fef08, o->s[o->cur].id);
        if (r) FUN_0016e598(r, f, a);
    }
}

// --- 0x4F6DAC: stop the current task and start state 0x17, unless locked (flag 4)
struct Task4f6 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); };
struct Entry4f6 { Task4f6* task; u8 p4[0x14]; };
struct O4f6 { u8 p0[0x430]; Entry4f6 e[9]; int n; u8 p50c[0x2c]; u8 flags; };
extern "C" void FUN_005381b4(O4f6* o, int key, u32 a2, int a3, int s0, int s1, int s2);
extern "C" void FUN_004f6dac(O4f6* o, int a, int b, int c) {
    if (!(o->flags & 4)) {
        o->e[o->n].task->v0c();
        FUN_005381b4(o, 0x17, c, 0, -1, -1, b);
    }
}

// --- 0x4F7948: FUN_0051a3e4 on the global manager
extern "C" void FUN_0051a3e4(void* g, int a, int b, int c);
extern "C" void FUN_004f7948(int a, int b) { FUN_0051a3e4(DAT_006fef08, a, b, 0); }

// --- 0x4F7AD4: query the object with this id, 0 if there is none
extern "C" int FUN_00596504(void*);
extern "C" int FUN_004f7ad4(int id) {
    void* r = FUN_00156104(DAT_006fef08, id);
    if (!r) return 0;
    return FUN_00596504(r);
}

// --- 0x4F85B0: FUN_0051b964 on the global manager
extern "C" void FUN_0051b964(void* g, u32 a, int b);
extern "C" void FUN_004f85b0(u32 a, int b) { FUN_0051b964(DAT_006fef08, a, b); }

// --- 0x4F974C / 0x4FEA44: free the buffer and clear the pointer
extern "C" void* FUN_00501eac(void* o);
extern "C" void FUN_004f5fec(void* heap, void* p);
struct O4f9 { u8 p0[0x120]; void* buf; };
extern "C" void FUN_004f974c(O4f9* o) {
    if (o->buf) {
        FUN_004f5fec(FUN_00501eac(o), o->buf);
        o->buf = 0;
    }
}
struct O4fe { u8 p0[0x1c18]; void* buf; };
extern "C" void FUN_004fea44(O4fe* o) {
    if (o->buf) {
        FUN_004f5fec(FUN_00501eac(o), o->buf);
        o->buf = 0;
    }
}

// --- 0x4FD66C: close the sub-object, then go to state 0x13
struct O4fd { u8 p0[0x1e]; u8 b1e; u8 p1f[0xcd]; u8 sub[0x1000]; u8 b10ec; };
extern "C" void FUN_00370e50(void*);
extern "C" void FUN_0052ca78(O4fd* o, int a);
extern "C" void FUN_004fd66c(O4fd* o) {
    if (o->b1e) return;
    FUN_00370e50(o->sub);
    if (o->b10ec) FUN_0052ca78(o, 0x13);
}

// --- 0x505AC4: play sound 9 for the given entry, or for the current one
struct Entry505 { int id; u8 p4[0x2c0]; };
struct O505 {
    int f0; u32 cur; u32 n; Entry505* e;
    Entry505* At(u32 i) {
        if (i < n) return &e[i];
        return 0;
    }
};
extern "C" void FUN_003eca94(int se, int id);
extern "C" void FUN_00505ac4(O505* o, Entry505* p) {
    if (!p) p = o->At(o->cur);
    if (p) FUN_003eca94(9, p->id);
}

// --- 0x50DBD4: stop and clear the global
extern "C" int DAT_006fee30;
extern "C" void FUN_00137e38(int a, int b, int c);
struct O50d { u8 p0[0x8d8]; int f8d8; u8 p1[0x10]; int f8ec; };
extern "C" void FUN_0050dbd4(O50d* o) { FUN_00137e38(o->f8d8, 0, o->f8ec); DAT_006fee30 = 0; }

// --- 0x512458: float setter
struct O512 { u8 p0[0xf0]; float ff0; };
extern "C" void FUN_00512458(O512* o, float f) { o->ff0 = f; }

// --- 0x5143F8 / 0x514A24: dispatch on the kind of the attached object
struct O514 { u8 p0[0x146]; u16 kind; void* obj; };
extern "C" void FUN_00535a3c(void* c, int m, int a, int b, int d);
extern "C" void FUN_005688e0(void* c, int m, int a);
extern "C" void FUN_00568bf4(void* c, int m, int a);
extern "C" void FUN_005143f8(O514* o, int m) {
    switch (o->kind) {
    case 0x100:
        if (o->obj) FUN_005688e0(o->obj, m, 1);
        return;
    case 0x200:
    case 0x201:
        if (o->obj) FUN_00568bf4(o->obj, m, 1);
        return;
    case 0x202:
        if (o->obj) FUN_00535a3c(o->obj, m, 1, 0, 0);
        return;
    }
}
extern "C" void FUN_00512920(void* p);
extern "C" void FUN_0056986c(void* p);
extern "C" void FUN_00568b34(void* p);
extern "C" void FUN_00514a24(O514* o, void* p) {
    if (p) FUN_00512920(p);
    switch (o->kind) {
    case 0x100:
        if (o->obj) FUN_00568b34(o->obj);
        return;
    case 0x200:
    case 0x201:
        if (o->obj) FUN_0056986c(o->obj);
        return;
    case 0x202:
        if (o->obj) FUN_0056986c(o->obj);
        return;
    }
}

// --- 0x51A6B0: set the volume of channel i (clamped to 0..1), scaled by the master volume
#define MIN_VALUE(a, b) ((a) < (b) ? (a) : (b))
#define MAX_VALUE(a, b) ((a) > (b) ? (a) : (b))
struct Channel51a { u8 p0[0x14]; float volume; u8 p18[0xc]; };
struct O51a { u8 p0[8]; Channel51a* channels; int fc; float master; u8 p14[0x37c - 0x14]; u16* ids; };
extern "C" void FUN_005aa960(u32 id, float v);
extern "C" void FUN_0051a6b0(O51a* o, float v, int i) {
    Channel51a* c = &o->channels[i];
    c->volume = MAX_VALUE(0.0f, MIN_VALUE(v, 1.0f));
    FUN_005aa960(o->ids[i], c->volume * o->master);
}

// --- 0x51B1F4: store the pair and pass both values to the handle
struct Vec2_51 { float x, y; Vec2_51() {} Vec2_51(float a, float b) : x(a), y(b) {} };
struct O51b { u8 p0[0x340]; void* h; u8 p1[0x24]; Vec2_51 v; };
extern "C" void FUN_005aa1bc(void* h, float f);
extern "C" void FUN_005aa190(void* h, float f);
extern "C" void FUN_005aa490(void* h);
extern "C" void FUN_0051b1f4(O51b* o, float x, float y) {
    o->v = Vec2_51(x, y);
    FUN_005aa1bc(o->h, o->v.x);
    FUN_005aa190(o->h, o->v.y);
    FUN_005aa490(o->h);
}

// --- 0x56CEAC / 0x56CFDC: start state 7 / 6
struct O56c { int state; int f4; void* e; int n; int f10; int cur; int sub; u8 p1c[2]; u8 b1e; };
extern "C" void FUN_0056ceac(O56c* o) { o->b1e = 0; o->state = 7; }
extern "C" void FUN_0056cfdc(O56c* o) { o->b1e = 0; o->state = 6; }
