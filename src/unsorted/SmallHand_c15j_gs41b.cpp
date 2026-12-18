// Game functions matched by hand (batch c15j, gs list 41 second pass, 2026-12-13, armcc 5.04).
// Small game functions, list 41 second pass (armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void __aeabi_memclr4(void* p, u32 n);
// --- 0x4b9f58: ctor on base FUN_0012559c: vtable, owner value, clears its tables
struct Obj4b9 { void* vt; u8 p4[0x508]; int owner; int a510[22]; u8 b568; u8 p569[3]; u8 buf56c[0x44]; int a5b0[4]; };
extern "C" Obj4b9* FUN_0012559c(void* self, int a, int b, int arg3);
extern "C" char DAT_006dcf50[]; // vtable
// Member set-up after the base ctor, kept apart from the vtable store: inlined
// this way the owner store lands after the vtable store, as in retail.
static inline void Init4b9(Obj4b9* o, int owner)
{
    o->owner = owner;
    o->b568 = 0;
    __aeabi_memclr4(o->buf56c, sizeof(o->buf56c));
    o->a510[0] = 0;
    o->a510[1] = 0;
    o->a510[2] = 0;
    o->a510[3] = 0;
    o->a510[4] = 0;
    o->a510[5] = 0;
    o->a510[6] = 0;
    o->a510[7] = 0;
    o->a510[8] = 0;
    o->a510[9] = 0;
    o->a510[10] = 0;
    o->a510[11] = 0;
    o->a510[12] = 0;
    o->a510[13] = 0;
    o->a510[14] = 0;
    o->a510[15] = 0;
    o->a510[16] = 0;
    o->a510[17] = 0;
    o->a510[18] = 0;
    o->a510[19] = 0;
    o->a510[20] = 0;
    o->a510[21] = 0;
    o->a5b0[0] = 0;
    o->a5b0[1] = 0;
    o->a5b0[2] = 0;
    o->a5b0[3] = 0;
}
extern "C" Obj4b9* FUN_004b9f58(void* self, int owner)
{
    Obj4b9* o = FUN_0012559c(self, 0, 0, 0);
    o->vt = DAT_006dcf50;
    Init4b9(o, owner);
    return o;
}

typedef unsigned short u16;
extern "C" void FUN_0055f7c8(void* x, void* p);
extern "C" void FUN_00515220(void* o, int a);
struct Ob4aa0 { u8 p0[0x28]; u8 f28[0x146 - 0x28]; u16 h146; void* f148; };
extern "C" void FUN_005147f8(Ob4aa0* o, u32 k, int t, int a);
// 0x514aa0: store the flags and the attached object, bind it, then queue one entry
// (or the split 0x100000/0x200000 pair when flag 0x200 is set and k has no sub-id).
extern "C" void FUN_00514aa0(Ob4aa0* o, u16 flags, void* attached, u32 k, int a5) {
    o->h146 = flags;
    if ((o->f148 = attached) != 0) {
        FUN_0055f7c8(o->f148, o->f28);
        if (k != 0xffffffff) {
            if ((o->h146 & 0x200) && (k & 0xf00000) == 0) {
                FUN_005147f8(o, k | 0x100000, 5, a5);
                FUN_005147f8(o, k | 0x200000, 2, a5);
            } else {
                FUN_005147f8(o, k, 7, a5);
            }
        }
    }
    FUN_00515220(o, 2);
}

// --- 0x4c313c: arrival check: close the "moving" flag once the target is within 7.5 units
// (56.25 = 7.5^2), else run the next step; then push the task's velocity into the actor position
struct Obj78 { u8 pad[0x28]; float x; float y; float z; };
struct Own313c { u8 pad[0x50c]; Obj78* p50c; Obj78* p510; };
struct Own313d { u8 pad[0x18]; Own313c* p18; };
struct Pos313c { u8 pad[0x3c]; float x3c; float x40; float x44; };
struct Ctl313c { u8 pad[0x138]; Pos313c* p138; };
struct Task313c { u8 pad[0x18]; Ctl313c* p18; u8 pad1c[4]; float f20; float f24; float f28; u8 pad2c[0x38 - 0x2c]; u8 b38; u8 b39; };
extern "C" Obj78* FUN_00478878(void* p);
extern "C" void FUN_004c2eb0(void* t, float farg0);
extern "C" void FUN_004c313c(Task313c* o) {
    Own313c* a = ((Own313d*)o)->p18;
    Obj78* me = a->p50c;
    Obj78* tg = FUN_00478878(a->p510);
    float dx = tg->x - me->x;
    float dy = tg->y - me->y;
    float dz = tg->z - me->z;
    float s = dx * dx + dy * dy + dz * dz;
    const float distance = s;  // the copy keeps the original register for s; passing s itself does not match
    if (s < 56.25f) {
        o->b39 = 0;
    } else {
        FUN_004c2eb0(o, distance);
        o->b38 = 0;
    }
    Pos313c* p = ((Ctl313c*)me)->p138;
    p->x3c += o->f20;
    p->x40 += o->f24;
    p->x44 += o->f28;
}

// --- 0x469e70: for the current entry (unless its state is 1), release the five ids at +0x78
// through FUN_00136cc0 and the five at +0x8c through FUN_00470aec (0 and -1 mean empty)
extern "C" void FUN_00136cc0(void* g, int id);
extern "C" void FUN_00470aec(void* g, int id);
extern "C" void* DAT_006fcdf4;
struct E9e70 { u8 p0[0x6c]; int f6c; int p70[2]; int a78[5]; int a8c[5]; u8 pa0[0x20c - 0xa0]; };
struct O9e70 { u8 p0[8]; E9e70* e; int p0c; int idx; };
static inline int Slot78(O9e70* o, u32 i) { return o->e[o->idx].a78[i]; }
static inline int Slot8c(O9e70* o, u32 i) { return o->e[o->idx].a8c[i]; }
extern "C" void FUN_00469e70(O9e70* o) {
    if (o->idx < 0) return;
    if (o->e[o->idx].f6c == 1) return;
    for (u32 i = 0; i < 5; i++) {
        int id = Slot78(o, i);
        if (id != 0 && id != -1) FUN_00136cc0(DAT_006fcdf4, id);
    }
    for (u32 i = 0; i < 5; i++) {
        int id = Slot8c(o, i);
        if (id != 0 && id != -1) FUN_00470aec(DAT_006fcdf4, id);
    }
}

// --- 0x3f7064: reset the slot block at +0xe18 (clear count, release both sides, re-apply the
// twelve stored values), refresh when the flag at +0x53e8 is set, free the pending buffer, then
// tail-call the sub-object reset
struct A3f7064 { u8 p0[0x18]; void* f18; };
class Vc3f7064 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void Apply(void* arg); };
struct El3f7064 { u8 p0[8]; Vc3f7064* f8; };
struct D3f7064 { int a; int b; };
extern "C" void FUN_003f2348(void* p, int i, float a, float b);
extern "C" void FUN_00370ca0(void* p);
extern "C" void FUN_00123f8c(void* p);
extern "C" void FUN_003e4d4c(void* p);
struct Bk3f7064 { int p0; int p4; A3f7064* a8; El3f7064* arr[12]; D3f7064 d[12]; int f9c;
    void Reset() {
        f9c = 0;
        if (a8) {
            FUN_003f2348((u8*)a8->f18 + 0x1660, 0, 0.0f, 0.0f);
            if (a8) FUN_003f2348((u8*)a8->f18 + 0x1660, 1, 0.0f, 0.0f);
        }
        for (u32 i = 0; i < 12; i++) {
            if (arr[i]) arr[i]->f8->Apply(&d[i]);
        }
    }
};
struct Tl3f7064 { u8 p0[8]; u8 sub[0x90]; void* f98; u8 flag; };
struct Rt3f7064 { u8 p0[0x18]; void* f18; };
struct Ob3f7064 { int p0; Rt3f7064* f4; u8 p8[0xe18 - 8]; Bk3f7064 b; u8 pb8[0x534c - 0xeb8]; Tl3f7064 t; };
extern "C" void FUN_003f7064(Ob3f7064* o) {
    o->b.Reset();
    if (o->t.flag) FUN_00370ca0(o->f4->f18);
    Tl3f7064* t = &o->t;
    if (t->f98) {
        FUN_00123f8c(t->f98);
        delete (u8*)t->f98;
        t->f98 = 0;
    }
    FUN_003e4d4c(t->sub);
}
