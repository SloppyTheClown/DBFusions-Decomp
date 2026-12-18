// Game functions matched by hand (batch c15j, near-miss retry 4, 2026-12-13, armcc 5.04).
// gs round 4 retry (list_r4.txt, third try of near misses): armcc 5.04 matches

// --- 0x4117f8: reset: x30 = -1 (invalid id), then clear x34 and x40
// The inline Clear keeps armcc from hoisting the shared zero above the -1 (retail reuses r1).
struct O4117f8 { char p0[0x30]; int x30; int x34; char p38[8]; int x40; };
static inline void Clear4117f8(O4117f8* o) { o->x34 = 0; o->x40 = 0; }
extern "C" void FUN_004117f8(O4117f8* o)
{
    o->x30 = -1;    // -1: "none" marker
    Clear4117f8(o);
}

// --- 0x38adc8: if the handle at +0x14 is set, release it (FUN_004f7a4c(handle, 0)) and clear it
// The shared `none` local (compared and passed) gives retail's zero hoisted above the cmp.
struct Holder38adc8 { char p0[0x14]; void* handle; };
extern "C" void FUN_004f7a4c(void* handle, void* flag);
extern "C" void FUN_0038adc8(Holder38adc8* self)
{
    void* none = 0;
    void* handle = self->handle;
    if (handle != none) {
        FUN_004f7a4c(handle, none);
        self->handle = 0;
    }
}

// --- 0x408194: is `id` live in the handle table? (slot = id & (capacity-1), entry id must equal id)
// Reading the global's fields directly in the expression gives retail's ldrd r2,r3 (r1 = table address).
struct Ent408194 { int id; void* object; };
struct Tab408194 { Ent408194* entries; unsigned capacity; };   // capacity: power of two
extern "C" Tab408194 DAT_00762e90;
extern "C" bool FUN_00408194(int id)
{
    if (id == 0 || id == -1)    // 0 / -1: invalid handle values
        return false;
    unsigned slot = (DAT_00762e90.capacity - 1) & id;
    return DAT_00762e90.entries[slot].id == id;
}

// --- 0x59598c: hash the key (FUN_00128c00) and look it up in the map at +0x74; with `out`
// copy the found 8-byte entry there and return entry.a != 0, else tail-call the plain lookup
// FUN_005959e8 (the next function: the tail `b` became `mov r0, r0`).
// h computed outside the inline helper gives retail's `mov r1, r0` before the branch.
struct R59598c { int a; int b; };
struct O59598c { char p0[0x74]; char map[4]; };
extern "C" int FUN_00128c00(int key);
extern "C" R59598c FUN_0059588c(void* map, int hash);
extern "C" int FUN_005959e8(void* map, int hash);
static inline int Find59598c(O59598c* o, int hash, R59598c* out)
{
    if (out) {
        *out = FUN_0059588c(o->map, hash);
        return out->a != 0;
    }
    return FUN_005959e8(o->map, hash);
}
extern "C" int FUN_0059598c(O59598c* o, int key, R59598c* out)
{
    int hash = FUN_00128c00(key);
    return Find59598c(o, hash, out);
}

// --- 0x3fa4a0: format "%s%s" (a, b) into a 0x100 stack buffer, then pass it to FUN_0039c444 on
// target+0x64 with arg and the signed byte self+0x28. Locals in this order give retail's schedule.
typedef signed char s8;
extern "C" void FUN_00100418(char* buf, const char* fmt, ...);   // sprintf
struct Obj3fa4a0 { char p0[0x28]; s8 x28; };
struct Tgt3fa4a0 { char p0[0x64]; char x64[4]; };
extern "C" void FUN_0039c444(void* dst, const char* text, int arg, int kind);
extern "C" void FUN_003fa4a0(Obj3fa4a0* self, const char* a, const char* b, Tgt3fa4a0* target, int arg)
{
    char buf[0x100];
    FUN_00100418(buf, "%s%s", a, b);
    int kind = self->x28;
    void* dst = target->x64;
    FUN_0039c444(dst, buf, arg, kind);
}
