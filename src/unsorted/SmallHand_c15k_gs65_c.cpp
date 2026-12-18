// c15k list 65: second-pass hand matches
// list 65 second-pass matches (armcc 5.04)
typedef unsigned char u8; typedef unsigned int u32;
struct E41a { char p0[0x10]; int f10; char p14[0x38 - 0x14]; int f38; int f3c; char p40[0x58 - 0x40]; };
struct O41a { char p0[0x35]; u8 b35; char p36[0x4c - 0x36]; u32 n; E41a e[5]; int f208; int f20c; int f210; int f214; int f218; };
struct F41b { u32 flags; char p4[0x34]; };
struct G41b { char p0[0x40]; F41b* f40; void Mark(int id) { f40[id].flags |= 4; /* bit 2: meaning unknown */ } };
extern "C" G41b* DAT_006fc138;

// --- 0x41b544: sets entry idx (or the first active one of 1..4 when idx is -1) timer to 200 and marks its slot in the global table
extern "C" void FUN_0041b544(O41a* o, int idx) {
    if (!o->b35) return;
    if (idx == -1) {
        if (o->f20c) idx = 1; else if (o->f210) idx = 2; else if (o->f214) idx = 3; else if (o->f218) idx = 4; else return;
    }
    o->e[idx].f10 = 200; // 200: retail constant 0xc8, meaning unknown (timer/frames?)
    if (DAT_006fc138) DAT_006fc138->Mark(o->e[idx].f38);
}

// scratch
struct M72c { char p0[8]; int f8; };
extern "C" M72c* DAT_006fd72c;
extern "C" void* DAT_006fef08;
extern "C" int FUN_00461eb0(M72c* m);
extern "C" void FUN_00461e58(M72c* m, int v);
extern "C" float FUN_005956ac(void* s);
extern "C" void FUN_0051a714(void* s, int v, float f);
extern "C" void FUN_00461b10(M72c* m, int id, int c);
struct O3c0 { char p0[0x4eb0]; float f4eb0; char p4eb4[8]; int cur; int prev; };
static inline void Fade3c0(O3c0* o, int ch, float fade) { o->f4eb0 = FUN_005956ac(DAT_006fef08); FUN_0051a714(DAT_006fef08, ch, fade); }
static inline void Stop3c0(O3c0* o, int ch) { FUN_00461e58(DAT_006fd72c, ch); Fade3c0(o, ch, 0.0f); }
// --- 0x43c058: switch the playing track: when another id is playing, stop it (channel 0), remember the position and fade (0.0f) before starting id
extern "C" void FUN_0043c058(O3c0* o, int id, int c) {
    if (FUN_00461eb0(DAT_006fd72c) && DAT_006fd72c->f8 != id) {
        Stop3c0(o, 0);
        o->cur = 0;
    }
    FUN_00461b10(DAT_006fd72c, id, c);
    int old = o->cur;
    o->cur = id;
    o->prev = old;
}

struct X4352f0 { char p0[0x70]; int f70; };
struct A4352f0 { char p0[0x14]; X4352f0* f14; };
extern "C" void* DAT_006fced8;
extern "C" void* DAT_006fcf14;
extern "C" int FUN_00431420(A4352f0* a, int b);
extern "C" int FUN_00430028(A4352f0* a, int b, int c, int d, int e, int f);
extern "C" void FUN_00431064(A4352f0* a, int r);
extern "C" void FUN_0044ff58(void* m, int v);
// --- 0x4352f0: when the check passes, start the action (b, c); on success tell the manager at 0x6fcf14 the target's id (+0x70) and store the result; always returns 0
extern "C" int FUN_004352f0(A4352f0* a, int b, int c) {
    int ret = 0;
    if (FUN_00431420(a, ret)) {
        int r = FUN_00430028(a, b, c, 0, 0, 0);
        if (r) {
            void* m;
            if ((m = DAT_006fcf14) != 0) {
                X4352f0* x = a->f14;
                void* g = DAT_006fced8;
                if (x && g) {
                    if (x->f70) FUN_0044ff58(m, x->f70);
                }
            }
            FUN_00431064(a, r);
        }
    }
    return ret;
}

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
extern "C" int DAT_006fec28[2];
struct V2_50ed40 { float x, y; V2_50ed40() {} V2_50ed40(float a, float b) : x(a), y(b) {} };
struct Img50ed40 { char p0[0x28]; u16 w; u16 h; float W() const { return w; } float H() const { return h; } };
struct Src50ed40 { u8 p0[2]; u8 flags; u8 mode; V2_50ed40 size; };
struct O50ed40 { char p0[4]; Img50ed40* img; char p8[0x68 - 8]; V2_50ed40 size; char p70[0xbc - 0x70]; int saved[2]; char pc4[0x104 - 0xc4]; int cur[2]; };
extern "C" void FUN_0050f35c(O50ed40* o);
// --- 0x50ed40: swap the colour pair with the default one (flag bit 0) or restore the saved pair and take the size from the source
extern "C" void FUN_0050ed40(O50ed40* o, Src50ed40* s) {
    const int* from = DAT_006fec28;
    if (s->flags & 1) { // bit 0: use the default pair, remembering the current one
        o->saved[0] = o->cur[0];
        o->saved[1] = o->cur[1];
        o->cur[0] = from[0];
        o->cur[1] = from[1];
        return;
    }
    from = o->saved;
    o->cur[0] = from[0];
    o->cur[1] = from[1];
    if (s->mode == 1) { // mode 1: width given, height follows the image's aspect ratio
        float w = s->size.x;
        o->size = V2_50ed40(w, w / o->img->W() * o->img->H());
        FUN_0050f35c(o);
    } else {
        o->size = s->size;
        FUN_0050f35c(o);
    }
}

struct O53d758 { char p0[0x3f0]; u8 mode; char p3f1[3]; int total; char p3f8[0x404 - 0x3f8]; int start; char p408[4]; int end; char p410[4]; float unit; char p418[4]; float pos; };
#define MINF(a, b) ((a) > (b) ? (b) : (a))
#define MAXF(a, b) ((b) > (a) ? (b) : (a))
// --- 0x53d758: scroll position as a 0..1 fraction of the visible range length (0 when the range is empty)
extern "C" float FUN_0053d758(O53d758* o) {
    int end = o->end;
    if (!end) end = o->total; // end 0 = up to the last item
    int n = end - o->start;
    if (n <= 0) return 0.0f;
    float len = o->unit * (float)n;
    float p = -o->pos;
    if (o->mode == 1) { // 1: anchored at the start
    } else if (o->mode == 0) { // 0: centred
        p += len * 0.5f;
    } else if (o->mode == 2) { // 2: anchored at the end
        p += len;
    }
    float t = p / len;
    float r = MAXF(MINF(t, 1.0f), 0.0f);
    return r;
}

// scratch
struct Setter3a4a38 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void Set(int idx, int v);

};
struct Obj3a4a38 { char p0[0x33720]; Setter3a4a38 setter; Setter3a4a38* Get() { return &setter; } };
// --- 0x3a4a38: set the five values 0..4 on the setter sub-object at +0x33720 (virtual Set, slot 4)
extern "C" void FUN_003a4a38(Obj3a4a38* self, int v0, int v1, int v2, int v3, int v4) {
    self->Get()->Set(0, v0);
    self->Get()->Set(1, v1);
    self->Get()->Set(2, v2);
    self->Get()->Set(3, v3);
    self->Get()->Set(4, v4);
}

struct Req3c0528 { u8 p0[4]; u8 kind; u8 p5[3]; u32 w8; u32 c; u32 w10; u8 b14; };
struct Obj3c0528 { u8 p0[0x24]; Req3c0528* req; u8 p28[0x60]; u8 f88[0x4774]; u8 b47fc; };
extern "C" void FUN_003f4580(Obj3c0528* o);
extern "C" void FUN_003f4b30(Obj3c0528* o, void* p);
extern "C" void FUN_003f2fc4(Obj3c0528* o, Req3c0528* r, int v);
extern "C" void FUN_003f2948(Obj3c0528* o, u32 a, bool v);
extern "C" void FUN_003f2b68(Obj3c0528* o, u32 a, int v, u32 b);
// Starts the request by kind. The __nop()s are where retail has nops (linker-removed empty calls).
// NOTE: "int flag = on" is what makes retail set r2 = 1 once before the kind compare for kinds 0 and 2
// while kind 1 sets it again; review if this bool->int local is acceptable.
static inline void Dispatch3c0528(Obj3c0528* q, Req3c0528* r, bool on) {
    int flag = on;
    switch (r->kind) {
    case 0: // whole set
        __nop();
        FUN_003f2fc4(q, r, flag);
        __nop();
        __nop();
        break;
    case 1: // one item (w10)
        FUN_003f2948(q, r->w10, on);
        __nop();
        __nop();
        break;
    case 2: // range (c, w8)
        FUN_003f2b68(q, r->c, flag, r->w8);
        break;
    }
}
// --- 0x3c0528: begin a request: reset, optional extra setup when req->b14, dispatch by req->kind, clear the +0x47fc flag
extern "C" void FUN_003c0528(Obj3c0528* o) {
    FUN_003f4580(o);
    if (o->req->b14) {
        FUN_003f4b30(o, o->f88);
    }
    Dispatch3c0528(o, o->req, true);
    o->b47fc = 0; // request-pending flag
}

extern "C" void* DAT_006fef00;
extern "C" int FUN_001188b0(void* g, u32 id);
struct E4502a4 { u32 id[3]; u32 pc; u32 p10; }; // 0x14-byte record, three ids first
// true when the id is set but FUN_001188b0 does not find it in the DAT_006fef00 table
static inline bool Missing4502a4(u32 id) { return id && FUN_001188b0(DAT_006fef00, id) == 0; }
// --- 0x4502a4: 1 if any of the three ids of any of the n records is set but not found, else 0
extern "C" int FUN_004502a4(E4502a4* a, u32 n) {
    for (u32 i = 0; i < n; i++) {
        if (Missing4502a4(a[i].id[0])) return 1;
        if (Missing4502a4(a[i].id[1])) return 1;
        if (Missing4502a4(a[i].id[2])) return 1;
    }
    return 0;
}
