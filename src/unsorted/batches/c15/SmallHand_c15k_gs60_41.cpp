// armcc: 4.1
// c15k list 60: second-pass hand matches (armcc 4.1)
typedef unsigned char u8; typedef unsigned int u32;
struct I53ed84 { int x, y; };
struct V53ed84 { float x, y; void Zero() { x = 0.0f; y = 0.0f; } };
extern "C" I53ed84 DAT_006fec28;
struct S53ed84 { char p0[0x358]; I53ed84 pos; };
struct O53ed84 { char p0[0x370]; I53ed84 pos; char p378[0x41c - 0x378]; V53ed84 vel; char p424[0x4b4 - 0x424]; int f4b4; int f4b8; char p4bc[0x4c4 - 0x4bc]; S53ed84* subs[2]; };
extern "C" void FUN_0053d83c(O53ed84* o);
// --- 0x53ed84: reset the position to the default (DAT_006fec28) and the speed to 0, refresh, then reset the two children's positions (+0x358)
static inline void Reset53ed84(I53ed84* p) { *p = DAT_006fec28; }
extern "C" void FUN_0053ed84(O53ed84* o) {
    Reset53ed84(&o->pos);
    o->vel.Zero();
    o->f4b8 = 0;
    o->f4b4 = 0;
    FUN_0053d83c(o);
    for (u32 i = 0; i < 2; i++) {
        S53ed84* s = o->subs[i];
        if (s) Reset53ed84(&s->pos);
    }
}
