// armcc: 4.1
// c15k list 67: second-pass hand matches (armcc 4.1)
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// --- 0x586A6C: look up the record whose object has id (<12) under lock; out = record field
struct ObjA6c { u8 p0[0x14]; u8 id; };
struct RecA6c { u8 p0[0x20]; u32 f20; u8 p24[0x30]; };
struct MgrA6c { u8 p0[0xbc]; RecA6c* tbl; ObjA6c* objs[12]; u32 count; u8 lock[1]; };
extern "C" void FUN_0017c93c(void* l);
extern "C" void FUN_0017c994(void* l);
struct GuardA6c {
    void* l;
    GuardA6c(void* p) : l(p) { FUN_0017c93c(l); }
    ~GuardA6c() { FUN_0017c994(l); }
};
extern "C" int FUN_00586a6c(MgrA6c* o, u32 id, u32* out) {
    // out must be a user-space address (0x100000 .. 0x40000000)
    if (id > 11 || (u32)out - 0x100000 >= 0x3ff00000) return 0xe0e14826; // result: invalid argument
    GuardA6c g(o->lock);
    int ret;
    for (u32 i = 0; i < o->count; i++) {
        if (o->objs[i] && o->objs[i]->id == id) {
            RecA6c* r = &o->tbl[i];
            ret = 0;
            *out = r->f20;
            return ret;
        }
    }
    ret = 0xd1614828; // result: not found
    return ret;
}

// --- 0x59885C: count items that pass neither of two optional filters
struct A598_985c { u8 pad[0x16]; u16 off; };
struct E16_985c { int a; int b; int c; int d; };
struct Obj985c { u8 pad[8]; int n8; u8 pad2[0x20 - 0xc]; int f20; u8 pad3[0x2c - 0x24]; A598_985c* p2c; u8 pad4[0x34 - 0x30]; int f34; u8 pad5[0x40 - 0x38]; A598_985c* p40; };
extern "C" int FUN_00599230(void* p);
extern "C" int FUN_0059885c(Obj985c* o) {
    int x = o->f20 != 0;
    int y = o->f34 != 0;
    if (!(x | y)) return 0;
    int count = 0;
    for (int i = 0; i < o->n8; i++) {
        if (x && FUN_00599230((u8*)o->p2c + o->p2c->off + i * 0x98)) continue; // 0x98 = size of one filter-A record
        if (y) { E16_985c* e = &((E16_985c*)((u8*)o->p40 + o->p40->off))[i]; if (e->d & 1) continue; }
        count++;
    }
    return count;
}


// --- 0x3E70D4: release the handle of an entry (and of two sub-entries) unless it is empty or already state 2
extern "C" int FUN_001258e0(void* h, int a, int b);
extern "C" void FUN_00118ba8(void* h);
extern "C" void FUN_0011108c(void* p);
struct Slot0d4 {
    u8 p0[0x18]; void* h; u8 state; u8 p1d[3]; u8 sub[0x14];
    bool Busy() const { return h != 0 && state != 2; }
    void Release() {
        if (state == 1) { // 1 = pending, 2 = done
            if (FUN_001258e0(h, 1, 1)) state = 2;
        }
        void* handle = h;
        if (handle) FUN_00118ba8(handle);
        FUN_0011108c(sub);
    }
};
// the two sub-entries are 28 bytes apart and overlay the same field offsets
struct Obj0d4 : Slot0d4 { u8 items[2][28]; };
extern "C" void FUN_003e70d4(Obj0d4* o) {
    if (o->Busy()) {
        o->Release();
        u8 (*items)[28] = o->items;
        for (int i = 0; i < 2; i++) {
            Slot0d4* e = (Slot0d4*)items[i];
            if (e->Busy()) e->Release();
        }
    }
}
