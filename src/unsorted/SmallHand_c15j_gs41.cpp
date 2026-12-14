// Game functions matched by hand (batch c15j, gs list 41, 2026-12-13, armcc 5.04).
// Small game functions, list 41 (armcc 5.04).
typedef unsigned char u8;
typedef unsigned int u32;

// --- 0x476fd4: forward the sub-object at +0x256c (and its +0/+4/+0xC fields) with mode 1 and {value, 0}
struct Pair476fd4 { int value; int zero; };
struct Sub476fd4 { char field0[4]; char field4[8]; char fieldC[4]; };
struct Obj476fd4 { char pad[0x256c]; Sub476fd4 sub; };
extern "C" void FUN_0056abfc(Sub476fd4* self, void* a, void* b, void* c, int mode, Pair476fd4 pair);
extern "C" void FUN_00476fd4(Obj476fd4* self, int value) {
    Pair476fd4 pair;
    pair.value = value;
    pair.zero = 0;
    Sub476fd4* sub = &self->sub;
    FUN_0056abfc(sub, sub->field0, sub->field4, sub->fieldC, 1 /* mode */, pair);
}

// --- 0x4903a4: deleting dtor: own vtable, then the member at +0x1d4 (a base with vtable 0x6dccd8
// plus a sub-object at +0x1084 with vtable 0x6dcce8 that frees its two heap handles), then free.
// Real member/base dtors give retail's `sub r4,r4,#0x1084` from the sub-object back to +0x1d4;
// the pointer copy `o` gives retail's register use of r0.
struct Sys4903a4 { char p0[0x50c]; void* heap; };   // +0x50c: heap used for the handles
extern "C" Sys4903a4* DAT_006fd868;
extern "C" void FUN_00559480(void* heap, void* p);   // free handle on heap
extern "C" void FUN_0056a008(void* p);
extern "C" void* DAT_006dcc9c[];   // vtable of the outer object
extern "C" void* DAT_006dcce8[];   // vtable of Sub4903a4
extern "C" void* DAT_006dccd8[];   // vtable of Base4903a4
struct Sub4903a4 {
    void* vt; u8 active; char p5[0xb]; void* h10; void* h14; char s18[0x14c]; char s164[4];
    ~Sub4903a4()
    {
        vt = DAT_006dcce8;
        if (active) {
            active = 0;
            if (h10) {
                FUN_00559480(DAT_006fd868->heap, h10);
                h10 = 0;
                FUN_0056a008(s18);
            }
            if (h14) {
                FUN_00559480(DAT_006fd868->heap, h14);
                h14 = 0;
                FUN_0056a008(s164);
            }
        }
    }
};
struct Base4903a4 { void* vt; ~Base4903a4() { vt = DAT_006dccd8; } };
struct Member4903a4 : Base4903a4 { char p4[0x1080]; Sub4903a4 sub; };   // sub at +0x1084
struct Obj4903a4 { void* vt; char p4[0x1d0]; Member4903a4 member; };      // member at +0x1d4
extern "C" void FUN_004903a4(Obj4903a4* self)
{
    self->vt = DAT_006dcc9c;
    Obj4903a4* o = self;
    o->member.~Member4903a4();
    operator delete(o);
}

// --- 0x38b3f4: ctor: base (vtable 0x6d90d4, f4 = 0), three 0x10-byte members with vtable 0x6d90c4
// and three zero words, zeroed fields. Real C++ ctors (init lists) keep retail's store order.
extern "C" void* DAT_006d90d4[];   // vtable of Obj38b3f4
extern "C" void* DAT_006d90c4[];   // vtable of Sub38b3f4
struct Sub38b3f4 {
    void* vtable; int a; int b; int c;
    Sub38b3f4() : vtable(DAT_006d90c4), a(0), b(0), c(0) {}
};
struct Base38b3f4 {
    void* vtable; int f4;
    Base38b3f4() : f4(0) { vtable = DAT_006d90d4; }
};
struct Obj38b3f4 : Base38b3f4 {
    void* p8; void* pc; void* p10; int f14; u8 b18; int f1c; Sub38b3f4 s20, s30, s40; int f50;
    Obj38b3f4() : b18(0), f1c(0), f50(0) { p8 = 0; pc = 0; p10 = 0; f14 = 0; }
};
namespace std { class bad_alloc; }
inline void* operator new(unsigned int, Obj38b3f4* p) throw(std::bad_alloc) { return p; }   // construct in place
extern "C" Obj38b3f4* FUN_0038b3f4(Obj38b3f4* o)
{
    return new (o) Obj38b3f4;
}

// --- 0x59418c: true unless some used slot (pointer at +0x954c) is not done (+0xf140) and lacks
// one of its three ready flags (+0xf12a, +0xf135, +0xf11f). Four 11-byte flag columns sit in a
// block at +0xf100; addressing them as `slot byte + column offset` gives retail's
// `add r2,r0,r1; add r2,r2,#0xf100` (array members give add #0xf000 / #0xf100 first).
enum {
    kSlots59418c = 11,
    kColA59418c = 0x1f,   // column offsets inside the flag block
    kColB59418c = 0x2a,
    kColC59418c = 0x35,
    kColDone59418c = 0x40
};
struct Flags59418c { u8 bytes[0x4b]; };
struct Obj59418c { char p0[0x954c]; void* slots[kSlots59418c]; char p9578[0xf100 - 0x9578]; Flags59418c flags; };
extern "C" bool FUN_0059418c(Obj59418c* o)
{
    for (u32 i = 0; i < kSlots59418c; i++) {
        if (!o->slots[i]) continue;
        u8* slot = o->flags.bytes + i;
        if (slot[kColDone59418c]) continue;
        if (!slot[kColB59418c] || !slot[kColC59418c] || !slot[kColA59418c]) return false;
    }
    return true;
}

// --- 0x4929a0: for channel `idx`, sample the curve at +0xdfc at count points (t = i/(count-1))
// and store the index of the largest scaled value in +0xe6c. The body as an inline helper on
// the channel keeps retail's late `mov r0,#0` (written inline armcc hoists the zero).
struct Sub4929a0 { u8 p0[0xdf8]; u32 count; u8 curve[0xe6c - 0xdfc]; u32 bestIndex; };
struct Obj4929a0 { u8 p0[0x10]; Sub4929a0* channels[4]; };
extern "C" void FUN_0055b198(void* curve, float* out, float t);   // evaluate curve at t
extern "C" float FUN_0013e85c(void* p);                           // scale factor
extern "C" u8 DAT_00771588[];
static inline void PickBest4929a0(Sub4929a0* s)
{
    float best = 0.0f;
    s->bestIndex = 0;
    for (u32 i = 0; i < s->count; i++) {
        float sample[4];
        float v;
        FUN_0055b198(s->curve, sample, (float)i / (float)(s->count - 1));
        v = FUN_0013e85c(DAT_00771588) * sample[0];
        if (i == 0 || best < v) {
            best = v;
            s->bestIndex = i;
        }
    }
}
extern "C" void FUN_004929a0(Obj4929a0* o, int idx)
{
    PickBest4929a0(o->channels[idx]);
}
