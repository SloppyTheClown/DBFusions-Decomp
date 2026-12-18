// Small game functions matched by hand (hand batch c13r, Claude (Sonnet batches m33, n01-n03), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x45BEBC ---

extern "C" void* DAT_006fcdf4;

// --- 0x45BEBC: check a request record and its five referenced ids, flagging the optional out byte on failure
struct Rq45bebc { u8 p0[0x10]; int id[5]; };

extern "C" int FUN_0045c7ac(void* self, Rq45bebc* r, u8* out, u8* flag, int z);

extern "C" int FUN_0047061c(void* g, int id);

extern "C" int FUN_0045e498(void* self, void* x);

extern "C" int FUN_0045bebc(void* self, void* x, int unused, Rq45bebc* rq, u8* out) {
    void* g = DAT_006fcdf4;
    if (rq != 0 && g != 0) {
        u8 flag = 0;
        if (FUN_0045c7ac(self, rq, out, &flag, 0) == 0) {
            if (out != 0) *out = 1;
            if (flag == 0) return 0;
        } else if (flag == 0) {
            goto afterloop;
        }
        for (u32 i = 0; i < 5; i++) {
            int id = rq->id[i];
            if (id != 0 && id != -1) {
                if (FUN_0047061c(g, id) == 0) {
                    if (out != 0) *out = 1;
                    return 0;
                }
            }
        }
afterloop:
        if (x != 0) {
            if (FUN_0045e498(self, x) == 0) {
                if (out != 0) *out = 1;
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

// --- 0x457164: virtual call, then (flag && count >= 100)
struct VT7164 { void* f0; void* f4; void (*f8)(void* o); };

struct Obj7164 { VT7164* vt; u8 pad[0x728]; u8 b72c; int a730; };

extern "C" int FUN_00457164(Obj7164* o) {
    int r = 0;
    o->vt->f8(o);
    if (o->b72c) {
        if ((u32)o->a730 >= 100) r = 1;
    }
    return r;
}

// --- 0x476274: call 0x4886BC, read a table byte (dead), bump a counter
struct Obj6274 { u8 pad[0x3b5c]; int cnt; };

extern "C" void FUN_004886bc(Obj6274* o, int i);

extern "C" int FUN_00476274(Obj6274* o, int i) {
    FUN_004886bc(o, i);
    u8 t = *(volatile u8*)(0x25e4 + i);  // retail loads this byte and never uses it; only a volatile read keeps a dead load in armcc
    o->cnt++;
    return o->cnt;
}

// --- 0x57F03C: size-limited copy of a u16 range descriptor
struct Rng3c { u16* begin; u16* end; };

struct Out3c { int n; u16* p; };

extern "C" int FUN_0057f03c(Rng3c* r, Out3c* o) {
    u32 n = r->end - r->begin;
    if (n > 0x100) return (int)0xE0E046C8;
    o->n = n;
    o->p = r->begin;
    return 0;
}

// --- 0x4F78CC: look up an object by key, set two things on it when found
extern "C" int DAT_006fef08;

extern "C" int FUN_00156104(int a, int b);

extern "C" void FUN_00554f40(int o, int v);

extern "C" int FUN_005552a8(int o, int v, int z);

extern "C" int FUN_004f78cc(int key, int a, int b) {
    int o = FUN_00156104(DAT_006fef08, key);
    if (o != 0) {
        FUN_00554f40(o, a);
        return FUN_005552a8(o, b, 0);
    }
    return 0;
}

// --- 0x5095EC: drop one reference on a looked-up entry, release its handle at zero
struct Ent95ec { int ref; int m4; int m8; int mc; };

struct Obj95ec { int heap; };

extern "C" int* FUN_005096c0(Obj95ec* o, void* entry);

extern "C" Ent95ec* FUN_00113bd8(Obj95ec* o, int k);

extern "C" void FUN_0010bbd4(void* p);

extern "C" void FUN_001570d0(int heap, int h);

extern "C" void FUN_005095ec(Obj95ec* o, void* entry) {
    int* k = FUN_005096c0(o, entry);
    if (k != 0) {
        Ent95ec* e = FUN_00113bd8(o, k[1]);
        if (e != 0) {
            if (--e->ref == 0) {
                FUN_0010bbd4(&e->mc);
                int h = e->m8;
                e->m4 = 0;
                if (h != 0) {
                    FUN_001570d0(o->heap, h);
                    e->m8 = 0;
                }
            }
        }
    }
}

// --- 0x46CA3C ---

struct Tab4a3c { u8 pad[0x35e8]; int slot[0x100]; };

struct Inner4a3c { u8 pad[0x30d4]; int cur; };

struct Obj4a3c { u8 pad[0x4988]; Tab4a3c* tab; };

extern "C" void FUN_0046ca3c(Obj4a3c* o, int v, int idx) {
    if (idx == -1)
        idx = ((Inner4a3c*)o->tab)->cur;
    if (idx >= 0 && (u32)idx < 0x100)
        o->tab->slot[idx] = v;
}

// --- 0x3E62F0 ---

extern "C" char DAT_006dc05c[];

struct Obj62f0 { void* vt; int a4; int a8; };

extern "C" void* FUN_003b1598(void* o, int v);

extern "C" Obj62f0* FUN_003e62f0(Obj62f0* o, int v) {
    o->a4 = 0;
    int* p = (int*)o;
    *p = (int)DAT_006dc05c;
    p += 2;
    *p++ = v;
    return (Obj62f0*)((char*)FUN_003b1598(p, v) - 0xc);
}

// --- 0x405234 ---

extern "C" void* DAT_006fef00;

extern "C" u8* FUN_001245ac(void* g, int a, int z);

extern "C" u8* FUN_00405234(u8* o, int key) {
    u8* found = 0;
    u8* arr = FUN_001245ac(DAT_006fef00, *(int*)(o + 0x178), 0);
    for (int i = 0; i < *(int*)(o + 0x17c); i++) {
        if (*(int*)(arr + i * 56) == key) {
            found = arr + i * 56;
            break;
        }
    }
    return found;
}

// --- 0x44D6FC ---

extern "C" void FUN_0010cb48(void* g, int h);

struct Slot44d6fc { int a; int b; int c; int d; int e; };

extern "C" void FUN_0044d6fc(Slot44d6fc* o, int idx) {
    if (o[idx].a) {
        FUN_0010cb48(DAT_006fef00, o[idx].a);
        o[idx].a = 0;
    }
    if (o[idx].b) {
        FUN_0010cb48(DAT_006fef00, o[idx].b);
        o[idx].b = 0;
    }
    if (o[idx].c) {
        FUN_0010cb48(DAT_006fef00, o[idx].c);
        o[idx].c = 0;
    }
}

// --- 0x10413C ---

extern "C" int DAT_00773680;

extern "C" int DAT_006fecdc;

extern "C" int FUN_0010429c();

extern "C" int FUN_001042ac();

extern "C" void FUN_00104204(int a);

extern "C" void FUN_00104300(int a);

extern "C" void FUN_0010846c(int a);

extern "C" void FUN_00104940();

extern "C" int FUN_0010e070();

extern "C" void FUN_0010413c() {
    int a = FUN_0010429c();
    int d = a - FUN_001042ac();
    int sz = 0xa5000;
    int c = d - sz;
    FUN_00104204(sz);
    FUN_00104300(c);
    FUN_0010846c(0x8000);
    FUN_00104940();
    DAT_00773680 = FUN_0010e070();
    DAT_006fecdc = FUN_0010e070();
}
