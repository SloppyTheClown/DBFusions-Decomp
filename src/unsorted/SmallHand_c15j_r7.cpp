// Game functions matched by hand (batch c15j, near-miss retry r7, 2026-12-13, armcc 5.04).
// gs list r7: near-miss retries (armcc 5.04)

typedef unsigned int u32;
typedef unsigned char u8;
extern "C" int FUN_00303144(const char* a, const char* b); // strcmp
struct Ev3e0 {
    char p0[0x64]; int f64;
    char p68[0x1b0 - 0x68]; char name[1];
    int Is(const char* n) { return FUN_00303144(name, n) == 0; }
};
struct Sel3e0 { virtual void v0(); };
struct Win3e0 { void** vt; };
struct Ui3e0 { char p0[8]; Win3e0* win; };
struct Obj3e0 {
    char p0[0x24]; int f24;
    char p28[0x8c - 0x28]; Ui3e0* ui;
    char p90[0xb8 - 0x90]; char fb8[0x1f4 - 0xb8];
    int ids[(0x5f8 - 0x1f4) / 4];
    int current;    // +0x5f8
    u8 b5fc;        // +0x5fc
    u8 p5fd;
    u8 locked[1];   // +0x5fe, indexed by id
};
extern "C" void* FUN_0053bbd4(void* ev);
extern "C" void FUN_003eca94(int se, int arg1);
extern "C" void FUN_00118f38(Win3e0* w);
extern "C" void FUN_003f2b68(void* o, unsigned hash, int a, int b);
extern "C" void FUN_003f2a54(void* o, unsigned hash, void* p, int b);
typedef int (*SelFn)(void* self, int key);
typedef void (*ShowFn)(Win3e0* w, int on);

// --- 0x3E0718: kind 2 "rew_btn" selects a reward; kind 1 "back" closes, "short_y" jumps
extern "C" int FUN_003e0718(Obj3e0* o, Ev3e0* ev, int kind)
{
    switch (kind) {
    case 2: {
        if (!ev->Is("rew_btn")) break;
        int idx = 0;
        if (FUN_0053bbd4(ev)) {
            void* hub = FUN_0053bbd4(ev);
            idx = ((SelFn)(*(void***)hub)[0xa8 / 4])(hub, ev->f64);
        }
        int locked = (int)o->locked;
        o->current = o->ids[idx];
        // int add with the id first: retail ldrb [id, base] operand order
        if (*(u8*)(o->current + locked)) FUN_003eca94(7, o->current); // se id
        __nop();
        __nop();
        break;
    }
    case 1:
        if (ev->Is("back")) {
            int on;
            if (o->b5fc == 0) on = 1;
            else { on = 0; FUN_00118f38(o->ui->win); }
            Win3e0* w = o->ui->win;
            ((ShowFn)w->vt[0x38 / 4])(w, on);
            FUN_003f2b68(o, 0xc6e07822, 2, o->f24); // state hash
            __nop();
            __nop();
            break;
        }
        if (ev->Is("short_y")) FUN_003f2a54(o, 0xcbf7bd3a, o->fb8, 1); // state hash
        break;
    }
    return 1;
}

// --- 0x4BC388: count the timer down by 60/rate; at zero send command 2 to the sound handle
extern "C" int DAT_006fed9c; // frame-rate divisor
struct Obj4bc { char p0[0x18]; int m18; char p1c[4]; int timer; };
extern "C" void FUN_00538324(int m, int a, int b, int c, int d);
// helper owning the three -1 defaults: retail builds -1 once in r1 and copies it
static inline void Play4bc(int m, int cmd) { FUN_00538324(m, cmd, -1, -1, -1); }
extern "C" void FUN_004bc388(Obj4bc* o)
{
    o->timer -= 0x3c / DAT_006fed9c; // 0x3c: 60 ticks per second
    if (o->timer <= 0) Play4bc(o->m18, 2);
}

// --- 0x3BB2B0: ctor chain: base ctor, vtable, member ctor, then the 4-word block at member+0x650
extern "C" char* _ZN13Derived3F4B94C2Eiib(char* self, int hash, int a, int b);
extern "C" char* _ZN12Member3E62F0C1Ei(char* self, int a);
extern "C" void* DAT_006da490[]; // vtable
extern "C" int DAT_006da1d0;     // member's table
struct Blk3bb { int* tbl; int a, b, c; }; // member+0x650: table + three ids (-1 = none)
extern "C" char* FUN_003bb2b0(char* self, int a)
{
    char* o = _ZN13Derived3F4B94C2Eiib(self, 0x556837b5, a, 0); // 0x556837b5: name hash
    *(void**)o = DAT_006da490;
    *(int*)(o + 0x88) = 0;
    char* m = _ZN12Member3E62F0C1Ei(o + 0x8c, a); // member at +0x8c
    Blk3bb* b = (Blk3bb*)(m + 0x650); // block pointer local: retail tbl in r3, -1 in r2
    b->a = -1;
    b->tbl = &DAT_006da1d0;
    b->b = -1;
    b->c = -1;
    return m - 0x8c;
}

struct Ev3aa {
    char p0[0x64]; int key;
    char p68[0x1b0 - 0x68]; char name[1];
    int Is(const char* n) { return FUN_00303144(name, n) == 0; }
};
struct Net3aa { char p0[0xc0]; u8 on; char pc1[7]; int slot; }; // on +0xc0, slot +0xc8
struct Game3aa { char p0[0x2700]; Net3aa net; };                    // net at +0x2700
struct Msg3aa { u8 a; u8 b; int c; int d; };
struct Obj3aa { char p0[0x88]; char f88[0x4508 - 0x88]; char f4508[1]; };
extern "C" Game3aa* DAT_006fd7e8;
extern "C" int FUN_005028ac(Game3aa* g, int a);
extern "C" void FUN_00555464(Game3aa* g, Msg3aa* m);
extern "C" void FUN_00502a80(Game3aa* g, int a);
extern "C" void FUN_00403240(void* p, int slot, int a);
extern "C" void FUN_003c467c(void* p);
// --- 0x3AAB60: kind 2 picks a slot (net message), kind 0 confirms it or "back" closes
extern "C" int FUN_003aab60(Obj3aa* o, Ev3aa* ev, int kind)
{
    Game3aa* g = DAT_006fd7e8;
    const int zero = 0;
    const int one = 1;
    Net3aa* net = &g->net;
    switch (kind) {
    case 2: {
        int key = ev->key;
        if (key == -1) break;
        int slot = key ? key - 1 : -1;
        if (net->on && !FUN_005028ac(g, 1)) {
            Msg3aa m;
            m.a = one;
            m.b = zero;
            m.c = zero;
            m.d = slot;
            FUN_00555464(g, &m);
        }
        FUN_00403240(o->f4508, slot, 1);
        __nop();
        __nop();
        break;
    }
    case 0: {
        int key = ev->key;
        if (key != -1) {
            if (!net->on) break;
            int slot = key ? key - 1 : -1;
            int* dst = (int*)(0x27c8 + (int)g); // g->net.slot as int add, offset first: retail str [off, g]
            *dst = slot;
            Msg3aa m;
            m.a = one;
            m.d = slot;
            m.b = one;
            m.c = zero;
            FUN_00555464(g, &m);
            FUN_00502a80(g, 1);
            __nop();
            __nop();
        } else if (ev->Is("back")) FUN_003c467c(o->f88);
        break;
    }
    }
    return 1;
}

extern "C" int FUN_00100418(char* buf, const char* fmt, ...);
struct Pic3ed { char p0[8]; char sub8[0xc]; u8 active; char src15[0x40]; char name55[0x43]; void* f98; };
extern "C" void FUN_00123f8c(void* p);
extern "C" void FUN_003e4d4c(void* p);
extern "C" void FUN_00145e24(char* dst, const char* src, int n);
extern "C" void FUN_003e4d00(void* p, const char* path, int b);
// --- 0x3ED368: reload the picture: free the old resource, copy the name, load ui/picture/<name>
extern "C" void FUN_003ed368(Pic3ed* self)
{
    if (self->active == 0)
        return;
    if (self->f98 != 0) {
        FUN_00123f8c(self->f98);
        operator delete(self->f98);
        void** dst = &self->f98; // pointer local: retail zeroes it with r1
        *dst = 0;
    }
    FUN_003e4d4c(self->sub8);
    FUN_00145e24(self->name55, self->src15, 0x40);
    if (self->name55[0] != 0) {
        char path[0x80];
        FUN_00100418(path, "ui/picture/%s", self->name55);
        FUN_003e4d00(self->sub8, path, 1);
    }
}


// --- 0x53AD04: clamp-add a velocity step into a 2-float record, hand it to virtual slot 0x48
struct R4d04 { float x, y; };
struct VT4d04 { void* p[18]; void (*f48)(void* o, R4d04* r); };
struct Pr4d04 { u8 p0[0x70]; float f70, f74; };
struct Bs4d04 { int p0; };
struct O4d04 { VT4d04* vt; Pr4d04* f4; u8 p8[0x5c - 8]; Pr4d04* f5c; u8 p60[0x70 - 0x60]; float f70, f74; u8 p78[0x9c - 0x78]; float f9c, fa0, fa4, fa8; u8 pac[0x170 - 0xac]; u8 b170; };
extern "C" void FUN_0053ad04(O4d04* o) {
    Pr4d04* p = o->f4 ? (Pr4d04*)((char*)o->f4 - 4) : 0;
    if (!p) p = o->f5c;
    if (!p) return;
    R4d04 r;
    R4d04* src = (R4d04*)&o->f70; // pointer local to the stored pair: retail copies through r3
    *(int*)&r.x = *(int*)&src->x;
    *(int*)&r.y = *(int*)&src->y;
    u8 fl = o->b170;
    if (fl & 8) {
        float x = o->fa4 + p->f70 * o->f9c;
        r.x = x;
        if (x > 0.0f) {} else x = 0.0f;
        r.x = x;
    }
    if (fl & 0x10) {
        float y = o->fa8 + p->f74 * o->fa0;
        r.y = y;
        float z = 0.0f;
        if (y > z) z = y;
        r.y = z;
    }
    o->vt->f48(o, &r);
}
