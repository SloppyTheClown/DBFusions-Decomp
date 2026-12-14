// Game functions matched by hand (batch c15j, gs list 31, 2026-12-13, armcc 5.04).
// gs list 31: matched functions (armcc 5.04)
typedef unsigned int u32;
typedef unsigned char u8;

// --- 0x41b41c: reads counter+1 and value of the global manager's current entry into optional outputs
struct Entry41b41c { char p[0xc]; int count; int value; };
struct Mgr41b41c { char p[0x4e80]; Entry41b41c* e; }; // entry pointer at +0x4e80
extern "C" Mgr41b41c* DAT_006fcb78;
extern "C" Entry41b41c* FUN_0041b41c(void* self, int* outCount, int* outValue)
{
    Entry41b41c* e = 0;
    if (outCount) *outCount = 0;
    Mgr41b41c* m = DAT_006fcb78;
    if (m) {
        e = m->e;
        if (e) {
            int c = e->count + 1;
            if (outCount) *outCount = c;
            if (outValue) *outValue = e->value;
        }
    }
    return e;
}

// --- 0x40c268: look up the record for obj/key, pick entry idx (default: u16 at record+0x114), forward
typedef unsigned short u16;
extern "C" char* FUN_0058d1f0(void* a, int b);
struct Ent40c { char p[0xd8]; }; // 216-byte table entry
struct Obj40c268 { char p[0x74]; Ent40c* tab; };
extern "C" void FUN_0040c0e8(int a, char* p, Ent40c* e, Obj40c268* obj, int d);
extern "C" void FUN_0040c268(int a, int b, Obj40c268* obj, int d, int idx)
{
    char* p = FUN_0058d1f0(obj, b);
    int i = idx;
    if (i < 0) i = *(u16*)(0x114 + p); // record's default entry index
    Ent40c* e = &obj->tab[i];
    FUN_0040c0e8(a, p, e, obj, d);
}

// --- 0x4b8990: signed short at +0x20 of the target picked by the current slot's state (5 -> +0x580, 6 -> +0x584)
struct Slot4b89 { char p[0x10]; int state; };
struct Tgt4b89 { char p[0x20]; short s20; signed char b22; };
struct Ent4b89 { Slot4b89* slot; char p[0x14]; }; // 24-byte slot entries at +0x430
struct Obj4b89 { char p[0x430]; Ent4b89 ents[9]; int cur; char p3[0x580 - 0x50c]; Tgt4b89* t580; Tgt4b89* t584; }; // cur at +0x508
static inline bool SlotStateIs4b89(Obj4b89* o, int st) { Slot4b89* s = o->ents[o->cur].slot; return s && s->state == st; }
extern "C" short FUN_004b8990(Obj4b89* o)
{
    if (SlotStateIs4b89(o, 5)) return o->t580->s20;
    if (SlotStateIs4b89(o, 6)) return o->t584->s20;
    return 0;
}

// --- 0x4b8c94: same, signed byte at +0x22
extern "C" signed char FUN_004b8c94(Obj4b89* o)
{
    if (SlotStateIs4b89(o, 5)) return o->t580->b22;
    if (SlotStateIs4b89(o, 6)) return o->t584->b22;
    return 0;
}

// --- 0x571850: dtor-like: reset vtable, release the pending request (vcall slot 4 of the holder), clear the fields
struct VT571850 { void* p0; void (*f4)(void* self, void* a); };
struct Q571850 { VT571850* vt; };
struct Obj571850 { void* vt; Q571850** holder; int f8; char pc[8]; int f14; int f18; };
extern "C" void* DAT_006e031c[]; // vtable
static inline void Release571850(Obj571850* o)
{
    if (o->f14 != 0 && o->f8 == 0) { Q571850* q = *o->holder; q->vt->f4(q, (void*)o->f14); }
    o->f14 = 0;
    o->f18 = 0;
}
extern "C" Obj571850* FUN_00571850(Obj571850* o)
{
    *(void***)o = DAT_006e031c; // store through a cast so the f14 load stays after it
    Release571850(o);
    return o;
}

// --- 0x3a24cc: set two hashed properties on the node found under owner->x4 (fallback: x4->x8)
struct Node3a2 { char p0[8]; Node3a2* x8; char p1[0x58]; int x64; };
struct Hold3a2 { char* x0; int x4; Node3a2* x8; };
struct Obj3a2 { char p0[4]; Hold3a2* x4; };
extern "C" Node3a2* FUN_0013cc54(Hold3a2* h, u32 hash, int group);
extern "C" Node3a2* FUN_0013cc5c(Node3a2* n, u32 hash, int value);
extern "C" Node3a2* FUN_003a24cc(Obj3a2* o, int v)
{
    int val = v;        // the two local copies (value first) give retail's r4 = v, r5 = o
    Obj3a2* self = o;
    Node3a2* n = FUN_0013cc54(self->x4, 0x82a2a7d7, -1);
    if (n) n = FUN_0013cc5c(n, 0x2f638a8f, val);
    else n = FUN_0013cc5c(self->x4->x8, 0x2f638a8f, val);
    return FUN_0013cc5c(n, 0x16dd9ce5, val);
}

// --- 0x5975dc: 1 when enabled (+0x211) and each requested part (+0xc/+0xd) has its ready flag (+0x70/+0x71)
struct Obj5975dc { char p0[0xc]; u8 b0c; u8 b0d; char p0e[0x70 - 0xe]; u8 b70; u8 b71; char p72[0x211 - 0x72]; u8 b211; };
extern "C" int FUN_005975dc(Obj5975dc* o)
{
    int r = 1;
    u8 on = o->b211; // the local makes r = 1 get its register before the load (retail r1/r2)
    if (on) {
        if (o->b0c && !o->b70) r = 0;
        if (o->b0d && !o->b71) r = 0;
    } else r = 0;
    return r;
}
