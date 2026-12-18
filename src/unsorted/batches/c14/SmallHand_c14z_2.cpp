// Small game functions matched by hand (hand batch c14z, Claude (Opus 5.5 / Sonnet agents), 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x39BEDC: toggle two child components on c and on o (first call)
struct VT9bedc { void* pad[14]; void (*f38)(void* o, int a); };

struct In9bedc { VT9bedc* vt; };

struct Cmp9bedc { int p0; int p4; In9bedc* m8; };

struct Obj9bedc { u8 pad[0x828]; u8 b828; };

extern "C" Cmp9bedc* FUN_003f2f10(void* o, u32 h);

extern "C" void FUN_001257f4(void* a, int b, int c);

extern "C" void FUN_0039bedc(Obj9bedc* o, void* c) {
    u32 h1 = 0xcd2d37ff;
    u32 h2 = 0xf9dbaae2;
    if (c) {
        Cmp9bedc* a = FUN_003f2f10(c, h1);
        if (a)
            a->m8->vt->f38(a->m8, 0);
        a = FUN_003f2f10(c, h2);
        if (a)
            a->m8->vt->f38(a->m8, 0);
    }
    if (!o->b828) {
        o->b828 = 1;
        Cmp9bedc* x = FUN_003f2f10(o, h1);
        if (x) {
            x->m8->vt->f38(x->m8, 1);
            FUN_001257f4(x->m8, 2, 0);
            FUN_001257f4(x->m8, 0, 0);
        }
        x = FUN_003f2f10(o, h2);
        if (x) {
            x->m8->vt->f38(x->m8, 1);
            FUN_001257f4(x->m8, 2, 0);
            FUN_001257f4(x->m8, 0, 0);
        }
    }
}

// --- 0x39BDF0: step a state machine through its sequence table until a state handler stops
struct Ui39bdf0 { u8 pad[0x791]; u8 flag; };

struct Fx39bdf0 { u8 pad[0x51]; u8 done; };

struct Obj39bdf0 { u8 pad[0x24]; Ui39bdf0* ui; u8 pad28[0x60]; u8 state; u8 pad89[3]; int pos; };

extern "C" void FUN_003f4580(Obj39bdf0* o);

extern "C" int FUN_0039b0b0(Obj39bdf0* o, int state);

extern "C" Fx39bdf0* FUN_00501ee8(void* h);

extern "C" Fx39bdf0* FUN_00501e7c(void* h);

extern "C" void FUN_00559aa0(Fx39bdf0* f, int v);

extern "C" u8 DAT_006fdd7c[];

extern "C" u8* DAT_006fd868;

extern "C" void FUN_0039bdf0(Obj39bdf0* o) {
    FUN_003f4580(o);
    if (o->state == 0xe) {
        if (o->ui->flag != 0) {
            u8* m = DAT_006fd868;
            void* h = *(void**)(m + *(int*)(m + 0x508) * 24 + 0x430);
            if (FUN_00501ee8(h)->done != 1) {
                FUN_00559aa0(FUN_00501ee8(h), 0xf);
            }
            if (FUN_00501e7c(h)->done != 1) {
                FUN_00559aa0(FUN_00501e7c(h), 0xf);
            }
        }
        o->state = 0xf;
        return;
    }
    if (o->state == 0x10 || o->state == 0xd) {
        return;
    }
    do {
        int idx = o->pos;
        o->pos = idx + 1;
        u8 s = DAT_006fdd7c[idx]; o->state = s;
        if (FUN_0039b0b0(o, s) != 0) {
            return;
        }
    } while (o->state != 0xd);
}
