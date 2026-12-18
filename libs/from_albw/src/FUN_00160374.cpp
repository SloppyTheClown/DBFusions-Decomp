// armcc: 4.1
// 0x160374. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003CDAC0.cpp (ALBW 0x003CDAC0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned int u32;
typedef unsigned char u8;
extern __svc(0x23) u32 closeHandle(u32);
extern __svc(0x20) u32 svc20(u32, void*);
struct H { u32 v; ~H() { if (v) { closeHandle(v); v = 0; } } };
struct O { char p0[8]; void* m8; u32 mc; char p1[0x14 - 0x10]; H h; u8 f18; };
extern "C" void FUN_00179214(O*);
extern "C" void FUN_00160374(O* o) {
    if (o->h.v) {
        if (o->m8) {
            if (!o->f18) { o->m8 = 0; o->mc = 0; }
            else { svc20(o->h.v, o->m8); FUN_00179214(o); }
        }
        o->h.~H();
    }
}
